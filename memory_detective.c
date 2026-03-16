/*
 * Memory Detective Assignment
 * Computer Science XII - Computer Systems
 * 
 * This program investigates how C organizes program memory by exploring
 * different memory segments: stack, heap, data, and text.
 * 
 * Complete all TODO sections to reveal where your variables live in memory.
 */

#include <stdio.h>
#include <stdlib.h>


// PART 1: DATA TYPES AND SIZES


void investigate_data_types() {
    printf("\n=== DATA TYPES AND MEMORY SIZES ===\n");
    
    int my_int = 42;
    float my_float = 3.14f;
    double my_double = 2.71828;
    char my_char = 'C';
    
    printf("int: value = %d, address = %p, size = %zu bytes\n",
           my_int, (void*)&my_int, sizeof(my_int));
           
    printf("float: value = %f, address = %p, size = %zu bytes\n",
           my_float, (void*)&my_float, sizeof(my_float));
           
    printf("double: value = %lf, address = %p, size = %zu bytes\n",
           my_double, (void*)&my_double, sizeof(my_double));
           
    printf("char: value = %c, address = %p, size = %zu bytes\n",
           my_char, (void*)&my_char, sizeof(my_char));
}


// PART 2: STACK ALLOCATION - Function Local Variables


void investigate_stack() {

    int stack_int = 42;
    float stack_float = 3.14f;
    char stack_char = 'A';

    printf("\n=== STACK ALLOCATION ===\n");

    printf("stack_int: address = %p, value = %d\n",
           (void*)&stack_int, stack_int);

    printf("stack_float: address = %p, value = %f\n",
           (void*)&stack_float, stack_float);

    printf("stack_char: address = %p, value = %c\n",
           (void*)&stack_char, stack_char);
}

void nested_function_call() {

    int nested_var = 999;

    printf("\n=== NESTED FUNCTION STACK ===\n");

    printf("nested_var: address = %p, value = %d\n",
           (void*)&nested_var, nested_var);
}


// PART 3: DATA SEGMENT - Global and Static Variables


int global_counter = 100;
static int static_value = 200;

void investigate_data_segment() {

    printf("\n=== DATA SEGMENT (Global and Static Variables) ===\n");

    printf("global_counter: address = %p, value = %d\n",
           (void*)&global_counter, global_counter);

    printf("static_value: address = %p, value = %d\n",
           (void*)&static_value, static_value);
}


// PART 4: HEAP ALLOCATION


void investigate_heap() {

    printf("\n=== HEAP ALLOCATION ===\n");

    int *heap_int = (int*)malloc(sizeof(int));

    if (heap_int != NULL) {

        *heap_int = 777;

        printf("heap_int: address = %p, value = %d, size = %zu bytes\n",
               (void*)heap_int, *heap_int, sizeof(int));

    } else {

        printf("Memory allocation failed.\n");

    }

    free(heap_int);
}


// MAIN FUNCTION


int main() {

    printf("=============================================================\n");
    printf("         MEMORY DETECTIVE: Investigating Program Memory\n");
    printf("=============================================================\n");
    
    investigate_data_types();

    investigate_stack();
    nested_function_call();

    investigate_data_segment();

    investigate_heap();
    
    printf("\n=============================================================\n");
    printf("Memory investigation complete! Now analyze the addresses:\n");
    printf("- Which addresses are highest? Lowest?\n");
    printf("- Do stack addresses increase or decrease in nested calls?\n");
    printf("- Are heap addresses near stack or data segment addresses?\n");
    printf("=============================================================\n");
    
    return 0;
}

'''In Python, when a programmer writes x = 42, the process appears very simple.
Python automatically creates an integer object in memory and connects the
variable name x to that object. Behind the scenes, Python handles memory
allocation, object storage, and cleanup automatically. The programmer does
not need to think about where the value is stored or how long it will exist.
Python’s interpreter manages these details in order to make programming
easier and safer for developers.

In contrast, C exposes these memory details much more clearly to the
programmer. In this assignment, I was able to see the exact memory addresses
where variables are stored. By printing addresses using the %p format
specifier, I could observe that each variable occupies a specific location
in memory. C allows programmers to directly see and control how memory is
used, but this also means the programmer must take more responsibility for
managing it correctly.

One example of something Python handles automatically is dynamic data
structures such as lists. When a Python programmer creates a list like
[1, 2, 3], Python automatically allocates memory for that list and its
contents. The interpreter decides how much memory is needed and where to
store it. In C, however, dynamic memory must be requested manually using
functions like malloc(). After allocating memory, the programmer must also
remember to release it later using free(). This manual approach gives
programmers more control and efficiency but also creates opportunities for
mistakes such as memory leaks.

Understanding memory segments is especially important for systems
programmers. Programs such as operating systems, embedded devices, and game
engines require careful control over memory usage and performance.
Developers working in these areas must understand how stack memory, heap
memory, and global variables are organized in order to avoid errors and
optimize their programs. Python developers usually do not have to manage
these details directly because the interpreter handles them, but
understanding how memory works can still help explain program behavior and
performance.

When running the program for this assignment, I observed that variables
stored in different memory segments had different address ranges. Local
variables declared inside functions were stored on the stack, and their
addresses were close together. Global and static variables had addresses
that remained constant and were located in a separate area of memory known
as the data segment.

The heap allocation also produced addresses in a different region of
memory. The pointer returned by malloc() pointed to memory that was
dynamically allocated during the program’s execution. Unlike stack
variables, heap memory does not automatically disappear when a function
ends. Instead, the programmer must release it using free() when it is no
longer needed.

The difference between automatic and dynamic allocation became clearer
after observing the stack and heap. Stack variables are automatically
created when a function begins and automatically destroyed when the
function ends. Heap variables are dynamically allocated and remain in
memory until the programmer explicitly frees them. Understanding where
variables live in memory helps explain why variables behave the way they
do in terms of scope and lifetime in C programs.'''