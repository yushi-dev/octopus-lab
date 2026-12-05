#include <stdio.h>
#include "cmdline_set.h"

#define N 3

int cmdline_set(int argc) {

// Check the number of arguments.
    if (argc<N) {
        if (N-1==1) {
            printf("Expected %d file argument. Please retry it again.", N-1);
            
            // Errors regarding shortage of arguments return 1.
            return 1;  
        }

        else {
            printf("Expected %d file arguments. Please retry it again.", N-1);

            // Errors regarding shortage of arguments return 1.
            return 1;  
        }
    }

    else if (argc>N) {
        printf("%d arguments were given. Expected %d.\n", argc-1, N-1);
        puts("No options are supported. Please retry it.");

        // Error regarding excess of arguments return 2.
        return 2;    
    }
    
return 0;
}