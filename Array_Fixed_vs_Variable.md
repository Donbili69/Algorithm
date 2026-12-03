# Fixed-Length vs Variable-Length Arrays (C)

A short comparison with examples.

A **fixed-length array** has a size known at compile time — the compiler
reserves that exact amount of space before the program ever runs.

A **variable-length array (VLA)** uses a size determined at run time. VLAs
were introduced in C99 but are optional as of C11, so compiler support
varies — some compilers (and some embedded toolchains) do not support them
at all.

```c
/* Fixed-length array: size fixed at compile time */
int fixed[10];

/* Variable-length array (C99; support varies by compiler) */
int n = 5;
int variable[n];

/* Safer alternative when the size may be large, is user-controlled,
   or VLA support is uncertain: allocate on the heap with malloc,
   and remember to free it when done. */
int *dynamic = malloc(n * sizeof(int));
if (dynamic == NULL) {
    /* handle allocation failure */
}
/* ... use dynamic ... */
free(dynamic);
```

## Key points

| | Fixed-length array | Variable-length array |
|---|---|---|
| Size known | At compile time | At run time |
| Storage | Automatic (stack) | Automatic (stack) |
| Standardized | Yes (all C standards) | Optional since C11 |
| Risk | None from size itself | Large/negative size can overflow the stack |

**Note:** Never declare a VLA with a non-positive length — the behavior is
undefined. For sizes that might be large or whose support is uncertain,
prefer heap allocation (`malloc`/`free`) over a VLA.
