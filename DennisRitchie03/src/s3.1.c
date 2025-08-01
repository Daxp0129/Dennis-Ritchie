/* Our binary search makes two tests inside the loop, when one would suffice (at the price of more tests outside.) Write a version with only one test inside the loop and measure the difference in run-time

Author : Dax Patel
Created date: 25 Feb,2025
File name: m3.1.c */

#include<stdio.h>
#include<stdint.h>

/* binsearch: find x in v[0] <= v[1] <= ... <= v[n-1] */
int binsearchh(int x ,int v[], int n) {
    int low, high, mid;

    low = 0;
    high = n - 1;

    while (low <= high) {
        mid = (low + high) / 2;
        if (x < v[mid])
            high = mid - 1;
        else if (x > v[mid])
            low = mid + 1;
        else
            return mid; 
    }

    // If we get here, the element was not found
    printf("Not found in Array\n");
    return -1; 
}

void binsearch() {
    int num[10] = {1, 2, 3, 4, 5}; 
    printf("%d\n", binsearchh(5, num, 5));  
}

