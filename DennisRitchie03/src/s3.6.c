/*Write a version of itoa that accepts three arguments instead of two. The third argument is a minimum field width; the converted number must be padded with blanks on the left if necessary to make it wide enough.
* Author :Dax Patel
* Created Date:28 feb,2025
* File Name:s3.6.c    */

#include<stdio.h>
#include<string.h>
#include<stdint.h>
#define print(msg, ...) printf(msg, ##__VA_ARGS__)
 
void min_field()
{
        char s[50];
        char c;
        uint8_t i=0;
        print("enter a number\n");
        while( (c=getchar()) != '\n' )
        {
                if(c!='\n') s[i++]=c;
        }
        uint8_t minfield;
        uint8_t digits=strlen(s);
        print("enter min field\n");
        scanf("%hhd",&minfield);
        if(minfield>digits)
        {
                uint8_t stars=minfield-digits;
                while(stars)
                {
                        print(" ");
                        stars--;
                }
        }
        print("%s\n",s);
}
 
