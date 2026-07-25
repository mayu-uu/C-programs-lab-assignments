# ADDITIONAL FEATURES IN C

## Storage Class

1. In C, every variable possesses two key attributes: its data type (what kind of data it holds, like int or float) and its storage class.

2. Each storage class has some crucial properties :-\
   $\rightarrow$ **Location of Storage** - Where the variable lives in memory (Stack, CPU Registers, or Data Segment).\
   $\rightarrow$ **Initial / Default value** - What the variable contains if you don't assign it a value (Garbage value vs. Zero).\
   $\rightarrow$ **Scope(Accessibilty)** - Where in the program the variable is accessible (Local block vs. Entire file).\
   $\rightarrow$ **LifeTime** - How long the variable stays alive in memory.

3. In C there are 4 primary storage classes :\
   (a) auto\
   (b) extern\
   (c) static\
   (d) register

## auto Variable

1. It is stored in the stack memory.

2. It is created when declared and destroyed when exited.

3. Today , auto is not used because any variable which is declared is by default auto.

```c
void function() {
    int x = 10;      // Implicitly 'auto'
    auto int y = 20; // Explicitly 'auto' (identical behavior)
}
```

## register Variable

1. It asks the compiler to store the variable directly into the CPU register.

2. It provides very fast reading and writing accessibility.

3. It is not necessary that it always stores the data in a register, rather if the RAM storage resgister is full it falls back in storing the variable inside the stack memory.

4. Initial value is garbage.

```c
void loop() {
    register int i; // Hint to place loop counter in a CPU register
    for (i = 0; i < 1000000; i++) {
        // Fast processing loop
    }
}
```

## static Variable

1. The static storage class instructs C to store the variable in the **Data Segment** of memory instead of the Stack, allowing it to persist across multiple function calls.

2. **Local Static** - Inside a function, it retains its previous value between function calls.

3. **Global Static** - Outside all functions, it restricts the variable's scope to that specific source file only (Internal Linkage). Other files cannot access it, even with extern.

4. Initial value is zero (0).

```c
#include <stdio.h>

void counter() {
    static int count = 0; // Initialized ONCE when program starts
    count++;
    printf("%d ", count);
}

int main() {
    counter(); // Output: 1
    counter(); // Output: 2
    counter(); // Output: 3
    return 0;
}
```

## extern keyword

1. Declared outside all functions.
2. Available to the entire program.
3. Values can be changed in any function.
4. extern keyword is used to define a global variable that is visible to all object modules.

5. Its inital value is 0.

```c
source1.c
--------
extern int count;
write(){
    printf("count is %d\n", count);
}
source2.c
--------
int count=5;
main(){
    write();
}

Compilation command will look like
$gcc source1.c source2.c -o program
```

$\bullet$ All functions are
in C are **extern** by default
and are accessible to all source files.

$\bullet$ If a function is declared to be of static, then it is accessible only to functions in the file in which they are defined, not to functions in other files.

## C Preprocessor

1. The preprocessor is a software that edits C source file prior to
   compilation.

2. C program ⇒ [Preprocessor] ⇒ Modified C program ⇒ [Compiler] ⇒
   Object Code.

3. Preprocessor directives: commands that begin with a # character.

   $\bullet$ #define directive defines a macro - a name that represents a constant
   or frequently used expressions.

   $\bullet$ #include directive tells preprocessor to include content of a file as
   part of the file being compiled.

   $\bullet$ #if, #ifdef, #ifndef, #elif, #else, #endif directives for
   conditional compilation.

4. To generate pre-processed code : $gcc -E test.c -o test.E

## Macro

1. Format : $ #define identifier <replacement-list>

2. Replacement list may include indentifiers, keywords, numeric constants, character constants, string literals, operators and punctuation.

```c
#define STR_LEN 80
#define PI 3.14159
#define CR '\r'
#define EOS '\0'
#define ERR_MSG "There was an error"
```

3. Important: There must be no space between macro name and the left
   parenthesis.

```c
#define IS_EVEN(n) ((n)%2 == 0)
if(IS_EVEN(i)) i++;
```

Example :-

```c
/*Other examples*/
#define Average(x,y) (((x)+(y))/2.0)
#define min(X, Y) ((X) < (Y) ? (X) : (Y))
#define PI 3.1415
#define circleArea(r) (PI*r*r)
```

4. One-pass macro processor
   (a) Alternates between macro definition and macro expansion.

   (b) Definition of a macro must appear before its invocation.

5. Two-pass macro processor
   (a) All macro definitions are processed during the first pass.

   (b) All macro invocation statements are expanded during the second pass.

   (c) Does not allow the body of one macro instruction to contain definitions
   of other macros.

## Conditional Compilation

1. To instruct preprocessor whether to include certain chuck of code or
   not.

2. Uses

   $\bullet$ use different code depending on the machine, operating system\
   $\bullet$ to exclude certain code from the program but to keep it as reference
   for future purpose

```c
#define DEBUG 1
#ifdef DEBUG
printf("Value of i: %d\n", i);
printf("Value of j: %d\n", j);
#endif
```

```c
#ifdef WIN32
...
#elif defined(MAC)
...
#elif defined(LINUX)
...
#endif
```

3. #ifndef tests whether an identifier is not defined as a macro.

```c
int main(void){
#ifdef TEST
printf("Test mode\n");
#endif
printf("Running...\n");
}
```

## The \## Operator

1. Pastes two tokens (identifiers, literals etc.) together to form a single
   token.

```c
#define MK_ID(n) i##n
int MK_ID(1), MK_ID(2), MK_ID(3);
/*After proprocessing*/
int i1, i2, i3;
```

Example :

```c
#define GENERIC_MAX(type) \
type type##_max(type x, type y) \
{
return (x)>(y)?(x):(y);
}
GENERIC_MAX(float)
/*After proprocessing*/
float float_max(float x, float y)
{
return (x)>(y)?(x):(y);
}
```

## Variable Length Argument

1. It is often desirable to implement a function where the number of
   arguments is not known, or is not constant, when the function is
   written.

2. <stdarg.h> library provides us with the va list data type, as well
   as the macros _va start_, _va arg_, and _va end_ for manipulating the
   list of arguments.

3. _va list_ is a data type defined in <stdarg.h> to hold the list of
   arguments passed into the function.

```c
#include <stdarg.h>

va_list args;
va_list(args, num);
```

4. va start is a macro used to initialize the argument list so that we
   can begin reading arguments from it.

5. va*arg is the macro used to read an argument from the list; two parameters
   $\bullet$ the *va list* object was created.\
   $\bullet$ a data type *va arg\* will return the next argument of this type.

6. _va end_ is another macro that cleans up our args object for us when we're done using it.

7. There must be at least one named argument before the ellipsis(...).

8. You can specify as many named arguments as you’d like as long the
   ellipsis comes after all of them.

9. If specifying more than one named argument, the argument name
   passed as the second parameter to va start() must be the last
   (right-most) named argument.

```c
#include <stdio.h>
#include <stdarg.h>
int max(int num, ...){
    int i, temp, m;
    va_list args;
    va_start(args, num);
    m=va_arg(args, int);
    for(i=2;i<=num; i++){
    temp=va_arg(args, int);
    if(m<temp)
    m=temp;
    }
    return(m);
}
main(){
    printf("Max = %d\n", max(4, 23, 56, 89, 29));
}
```

## Command Line argument.

1. It allows users to pass the input values into a C program at the exact moment it is launched from the terminal.

2. This enables us to make program more dynamic and flexible without need of hardcode input values.

3. To accept command line arguments, the standard main() function is modified.

```c
int main(int argc , char *argv[])
```

4. **argc** - It is an integer that stores the total number of arguments passed to the program from the command file.

5. The value of _argc_ is at least 1, bacause the oprtaing system passes the executable's own file as the first argument.

6. **argv[]** - is an array of pointers to characters.\
7. _argv[0]_ - holds the program name. _argv[argc-1]_ holds the last user-supplied argument.

8. _argv[argc]_ is a NULL pointer.

```c
#include <stdio.h>

int main(int argc, char *argv[]){
    int count;
    printf("argc = %d\n" , argc);
    for(int i = 0 ; i < count ; i++){
        printf("argv[%d] = %s\n" , argv[count]);
    }
}
```
