#ifndef PROCESS_LOG_H
#define PROCESS_LOG_H

//list of standrd libraries necessary 
//required for I/O, types, and syscall() funct
#include <stdio.h>
#include <unistd.h>
#include <sys/syscall.h>
#include <sys/types.h>
#include <stdlib.h>

//system call numbers added to end of syscall_64.tbl
//used the _CALL suffix to prevent naming collisions
#define GET_PROC_LOG_LEVEL_CALL 548
#define SET_PROC_LOG_LEVEL_CALL 549
#define PROC_LOG_CALL  550

//the core library functions
//provides clean interface according the p1 specs 
int get_proc_log_level();
int set_proc_log_level(int new_level);
int proc_log_message(int level, char *message);

// harness functions according to harness _test.cpp
//verifies if our system call returns values 
int* retrieve_set_level_params(int new_level);
int* retrieve_get_level_params();
int interpret_set_level_result(int ret_value);
int interpret_get_level_result(int ret_value);
int interpret_log_message_result(int ret_value);

#endif
