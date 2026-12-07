#ifndef FUNC_H
#define FUNC_H

#include <sys/types.h>

// Function pointer structure.
typedef struct {
    off_t (*ptr_diff)(off_t, off_t);
    void (*ptr_bitcalc)(mode_t x);
    mode_t (*ptr_bitwise)(mode_t mode ,int mask, int shift);

} CALC;

// File size difference calculation function.
off_t diff(off_t x, off_t y);

// Bitwise operation function declaration.
void bitcalc(mode_t);

 // Bitwise operation.
mode_t bitwise(mode_t mode ,int mask, int shift);

#endif