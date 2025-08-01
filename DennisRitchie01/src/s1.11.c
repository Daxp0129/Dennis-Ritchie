/* How would you test the word count program? What kinds of input are most likely to uncover bugs if there are any?

Author : Dax Patel
Created date: 06 Feb,2025
File name: m1.11.c */


#include<stdio.h>
#include<stdint.h>

void wordcount()
{
        char c;
        uint8_t charcnt=0,newlcnt=0,wordcnt=0,flag=0;
        while( (c=getchar()) != EOF )
        {
                ++charcnt;
                if(c=='\n')
                        ++newlcnt;
                if(c==' ' || c=='\t' || c=='\n')
                {
                        flag=0;
                }
                else if(flag==0)
                {
                        flag=1;
                        ++wordcnt;
                }
        }
        printf("\nNew line is :%d\n World count: %d\n character count: %d\n",newlcnt,wordcnt,charcnt);
}
 

