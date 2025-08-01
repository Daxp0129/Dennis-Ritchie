/*Write a program to remove trailing blanks and tabs from each line of input, and to delete entirely blank lines.

Author : Dax Patel
Created date: 12 Feb,2025
File name: m1.18.c */

#include<stdio.h>
#include<string.h>
 
//function to to remove trailing blanks and tabs from each line of input, and to delete entirely blank lines.
void delete_trailing()
{
        char line[50];
        int len=0;
        while( fgets(line,sizeof(line),stdin)!=NULL )
        {
                len=strlen(line);
               if(len>0 && line[len-1]=='\n')
                {
                        line[len-1]='\0';
                        len--;
                }
                while(len>0 && (line[len-1]==' ' || line[len-1]=='\t' || line[len-1]=='\n') )
                {
                        line[len-1]='\0';
                        len--;
                }
                if(strlen(line)>0)
                        printf("\n%s\n",line);
        }
}

