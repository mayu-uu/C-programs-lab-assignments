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

$\bull$ If a function is declared to be of static, then it is accessible only to functions in the file in which they are defined, not to functions in other files.

## C Preprocessor
