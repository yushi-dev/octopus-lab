#include <sys/types.h>
#include <stdio.h>
#include "func.h"

// Function definitions.

off_t diff(off_t x, off_t y) {

    return x-y;

}

void bitcalc(mode_t x) {

    if (x&4) putchar('r');
    else putchar('-');
    
    if (x&2) putchar('w');
    else putchar('-');    
    
    if (x&1) putchar('x');
    else putchar('-');
}