#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <time.h>
#include <unistd.h>

#include "cmdline_set.h"
#include "func.h"

// Main function.
int main(int argc, char* argv[]) {

    // Instantinate a CALC structure.
    CALC calc;

    calc.ptr_diff=diff;
    calc.ptr_bitcalc=bitcalc;
    calc.ptr_bitwise=bitwise;

    // Validate arguments and set up stat structures.
    if (cmdline_set(argc) != 0) {
    return 1;
    }

    struct stat st1;
    if (stat(argv[1], &st1) != 0) {
        perror(argv[1]);
        return 2;
    }

    struct stat st2;
    if (stat(argv[2], &st2) != 0) {
        perror(argv[2]);
        return 3;
    }

    puts("🐙");

    printf("Now, checking");
    fflush(stdout);
    for (int i=0; i<5; i++) {
        sleep(1);
        printf(".");
        fflush(stdout);
    }

    // Store st_mode values.
    mode_t s1=st1.st_mode;
    mode_t s2=st2.st_mode;

    // Extract owner permission bits.
    
    mode_t st1_owner=calc.ptr_bitwise(s1, 448, 6);
    mode_t st2_owner=calc.ptr_bitwise(s2, 448, 6);

    // Extract group permission bits.
    mode_t st1_group=calc.ptr_bitwise(s1, 56, 3);
    mode_t st2_group=calc.ptr_bitwise(s2, 56, 3);

    // Extract other permission bits.
    mode_t st1_other=calc.ptr_bitwise(s1, 7, 0);
    mode_t st2_other=calc.ptr_bitwise(s2, 7, 0);


    puts("");
    
    // Display file permission information using bitwise operation.
    puts("🐙 Permission Information 🐙");
    puts("");

    printf("filename %s\n", argv[1]);
    printf("Owner:");
    calc.ptr_bitcalc(st1_owner);
    puts("");
    
    printf("Group:");
    calc.ptr_bitcalc(st1_group);
    puts("");
    
    printf("Other:");
    calc.ptr_bitcalc(st1_other);
    puts("");

    puts("");

    printf("filename %s\n", argv[2]);
    printf("Owner:");
    bitcalc(st2_owner);
    puts("");
    
    printf("Group:");
    calc.ptr_bitcalc(st2_group);
    puts("");
    
    printf("Other:");
    calc.ptr_bitcalc(st2_other);
    puts("");

    puts("");


    // Compare file information.
    puts("🐙 Let's compare two files' stat 🐙");
    
    sleep(2);
    puts("");

    if (st1.st_size>st2.st_size) {

        printf("%s is bigger than %s.\n", argv[1], argv[2]);
        printf("Size of %s is %lldbyte and size of %s is %lldbyte.\n", argv[1], 
            (long long)st1.st_size, argv[2], (long long)st2.st_size);
        printf("Size difference is %lldbyte.\n", 
            (long long)calc.ptr_diff(st1.st_size, st2.st_size));
    }

    else if (st1.st_size==st2.st_size)  {
        if (strcmp(argv[1],argv[2])==0) {
            puts("It seems the same file is entered.");
            puts("Please retry it.");
            return 4;
        }
       
        else {

        printf("Wow! Awesome! Size of %s is the perfectly same as %s!!\n",
             argv[1], argv[2]);
        puts("Something good might happen today.");
        printf("Size of %s is %lldbyte and size of %s is %lldbyte.\n", argv[1], 
            (long long)st1.st_size, argv[2], (long long)st2.st_size);
        puts("Of course, there is no difference as you know.");
        }
    }

    else {
        printf("%s is bigger than %s.\n", argv[2], argv[1]);
        printf("Size of %s is %lldbyte and size of %s is %lldbyte.\n", argv[1], 
            (long long)st1.st_size, argv[2], (long long)st2.st_size);
        printf("Size difference is %lldbyte.\n", 
            (long long)calc.ptr_diff(st2.st_size, st1.st_size));
    }

    sleep(2);

    puts("");

    // Check whether the file wastes block space.
    float r1=(float)st1.st_size/st1.st_blksize;
    float r2=(float)st2.st_size/st2.st_blksize;

    if (r1<0.2) {
        puts("🐙");
        printf("%s uses only %ldbyte in a %ld-byte block.\n",
            argv[1], st1.st_size, st1.st_blksize);
        printf("Storage efficiency is %.1f%%.\n",r1*100);
        sleep(1);

        puts("The storage might feel lonely today.");
    }
    
    if (r2<0.2) {
        puts("🐙");
        printf("%s uses only %ldbyte in a %ld-byte block.\n",
            argv[2], st2.st_size, st2.st_blksize);
        printf("Storage efficiency is %.1f%%.\n",r2*100);
        sleep(1);
        puts("The storage might feel lonely today.");
    }

    if (r1<0.1 && r2<0.1) {
        puts("🐙");
        puts("Both files seem to waste more than 90%% of each block space.");
        sleep(1);
        puts("Oh, well... Take it easy!");
        sleep(1);
        puts("The octopus believes in you.");
    }

    puts("");
    
    puts("🐙 Let me check two files' efficency 🐙");

    sleep(2);
    
    // Compare various dates of two files.
    struct timespec t1_m=st1.st_mtim;
    struct timespec t1_a=st1.st_atim;
    time_t now=time(NULL);

    time_t diff_mtoa=now-t1_m.tv_sec;
    time_t diff_ntoa=now-t1_a.tv_sec;
    
    printf("It seems %s has not been used for %lld days.\n",
        argv[1], (long long) (diff_ntoa/86400));

    if (diff_mtoa>946080000) {
        printf("And, this file has been unchanged for %lld days.\n",
        (long long) (diff_mtoa/86400));
        puts("");
        puts("...🐙");
        puts("I'd say this file could be deleted. What about you?");
    }

    sleep(3);

    again: // Destination coming from goto

    puts("");
    sleep(2);

    // Ask the user for an impression.
    puts("Lastly, I'd be happy if you could let me know your impression"
        " about octopus_app!");
    sleep(1);
    puts("🐙");
    sleep(1);
    printf("Enter your kind comment (up to 250 characters):");

    int c=0;
    size_t count=0;
    char* cp=malloc(1);

    if (cp==NULL) {

        return 5;

    }

    for (; (c=getchar())!='\n'; count++) {

        char* tmp;

        tmp=realloc(cp, count+2);

        if (tmp==NULL) {

            free(cp);
            return 6;
        }

        cp=tmp;

        cp[count]=(char)c;
    }

    cp[count]='\0';

    // Validate the user's input length.
    if (count>250) {
        printf("You entered %d characters? Oh, too many...\n", (int)count);
        sleep(2);
        puts("That's as unnecessary as a squid's extra legs.🐙");
        sleep(2);
        printf("Wanna put a comment again? Please, y or n:");

        char answer;
        scanf(" %c", &answer);

        if (answer=='y') {
            puts("Yes, sir!!");
            free(cp);
            goto again;
        }

        else if (answer=='n') {
            puts("Understood. Good-bye!!");
            
            free(cp);
            return 7;
        }

        else {
            puts("Did I tell you to enter a character except y or n?🐙💢");
            sleep(2);
            puts("See you.👋");
            
            free(cp);
            return 8;
        }
    }

    puts("");
    sleep(1);

    // Thank the user for using the application.
    puts("Thank you!");
    sleep(1);
    puts("");
    printf("You said to 🐙 , \"%s\"\n", cp);
    sleep(1);
    puts("I'll keep your comment under my tentacles.🐙.");
    sleep(1);
    puts("Octopus is always in your mind.🐙");

    free(cp);

    return 0;
}