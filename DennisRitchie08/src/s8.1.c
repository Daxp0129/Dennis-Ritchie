/* read, write, open, and close instead of their standard library equivalents. Perform experiments to determine the relativespeeds of the two versions. 
* Author : Dax Patel
* Created Date :18-04-2025
* File Name :s8.1.c
-------------------------------------------------------------------------------------------------------------------*/

#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>

void filecopy(int ifd, int ofd);


int main() {
    filecopy(STDIN_FILENO, STDOUT_FILENO);
    return 0;
}


/* file copy function without use of cat.*/
void filecopy(int ifd, int ofd) {
    char buf[BUFSIZ];
    int n;

    while ((n = read(ifd, buf, BUFSIZ)) > 0) {
        if (write(ofd, buf, n) != n) {
            fprintf(stderr, "write failed\n");
            exit(1);
        }
    }
}

