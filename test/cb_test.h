#pragma once
#include<stdio.h>
extern int any_test_failed;

#define RUN(test_name) do {\
    printf("%s....\n", #test_name); \
    if (test_name()) { \
        printf("failed....\n"); \
        any_test_failed=1; \
    } \
    else {\
        printf("passed.....\n"); \
    }\
} while(0);