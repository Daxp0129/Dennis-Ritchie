/*Write a function expand(s1, s2) that expands shorthand notations like a-z in the string s1 into the equivalent complete list abc...xyz in s2. Allow for letters of either case and digits and be prepared to handle cases like a-b-c and a-z0-9 and -a-z. Arrange that a leading or trailing - is taken literally.

Author : Dax Patel
Created date: 25 Feb,2025
File name: m3.3.c */


#include<stdio.h>
#include<stdint.h>

void expandd(char s1[], char s2[]){  
        uint8_t i=0,j = 0;
        char c;

        while((c=s1[i]) != '\0'){ 
                if(s1[i+1] == '-' && s1[i+2] >= c){  
                        i=i+2;  
                        while(c <= s1[i]){ 
                                s2[j]=c;
                                c++;
                                j++;
                        }
                }else{
                      s2[j]=c;
                      j++;
                }
                i++;
        }
      s2[j]= '\0';
}
void expand(){
        char s1[200] = "a-zA-Z0-9";
        char s2[200];
        expandd(s1,s2);
        printf("Going to expand :%s \n", s1);
        printf("Expanded version of %s is :%s \n",s1,s2);
}
