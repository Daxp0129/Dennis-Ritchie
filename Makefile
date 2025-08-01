#Makefile
#Author:Dax Patel
#Created Date:07 Feb,2025
#File Name:Makefile
CC= gcc                       #The C compiler to use gcc
CFLAGS= -Wall                 #Compilation flags, -Wall enables all warnings
EXE= executable               #The name of the final executable file
SRC=src                       #The directory where the source files are located
BIN=bin                       #The directory where the binary files will be stored
INC=inc                       #The directory where the header files are located
QUE= 5
PROG_OBJ= main.c DennisRitchie0$(QUE)/src/*.c   #Source files to be compiled into object files
DEBUG= 1                      #Debug flag (1 means debug mode, 0 means release mode)
ifeq ($(DEBUG), 1)            #Conditionally add debugging or optimization flags based on the DEBUG variable
        CFlags += -g          #If DEBUG is 1, add the -g flag for debugging
else
        CFlags += -O3         #If DEBUG is not 1, add the -O3 flag for optimization
endif
 
#Main target that depends on build, execute, and clean targets
target: build execute clean
 
#Build target, which compiles the source files into an executable
build: $(PROG_OBJ)
	$(CC) $(CFLAGS) $(PROG_OBJ) -o  build/$(EXE)
 
#Execute target, which runs the compiled executable
execute:
	./build/$(EXE)
 
#Clean target, which removes any generated files
clean:
	rm -f *.o
 
#Compile the .c file into a .o object file
%.o:%.c
	$(CC_CALL) -c $< -o $@

