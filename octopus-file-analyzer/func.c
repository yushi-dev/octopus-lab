#include <sys/types.h>
#include <stdio.h>
#include "func.h"

// Function definitions.

off_t diff(off_t size1, off_t size2) {

    return size1-size2;

}

void bitcalc(mode_t permission) {

    if (permission&4) putchar('r');
    else putchar('-');
    
    if (permission&2) putchar('w');
    else putchar('-');    
    
    if (permission&1) putchar('x');
    else putchar('-');
}


mode_t bitwise(mode_t mode ,int mask, int shift) {

    return (mode&mask)>>shift;

}