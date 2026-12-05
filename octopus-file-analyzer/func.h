#ifndef FUNC_H
#define FUNC_H

#include <sys/types.h>

// Bitwise operation function declaration.
void bitcalc(mode_t);

// Function pointer structure.
typedef struct {
    off_t (*diff)(off_t, off_t);
    void (*bitcalc)(mode_t x);

} CALC;

// File size difference calculation function.
off_t diff(off_t x, off_t y) ;

#endif