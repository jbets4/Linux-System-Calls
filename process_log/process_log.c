#include "process_log.h"

//A basic wrapper to get the current system log level calls 548
int get_proc_log_level(){
	int level = syscall(GET_PROC_LOG_LEVEL_CALL); //using syscall() to perform switch from user to kernel mode
	return level;
}

//calls 549 to update log level
int set_proc_log_level(int new_level){
	int level = syscall(SET_PROC_LOG_LEVEL_CALL, new_level);
	return level;}

//calls 550 to log a message
int proc_log_message(int level, char *message){
	int ret = syscall(PROC_LOG_CALL, message, level);
	return ret;
}
//simple helper functions for harness

//params[0]: Syscall 549
//param[1]: # of args being passed
//params[2]: actual value being set
int* retrieve_set_level_params(int new_level){
	int* params = malloc(3 * sizeof(int));
	params[0] =  SET_PROC_LOG_LEVEL_CALL; 
	params[1] = 1;
	params[2] = new_level;
	return params;
}
//params[0]:calls upon Syscall 548
//params[1]: # of args
int * retrieve_get_level_params(){
	int* params = malloc(2* sizeof(int));
	params[0] = GET_PROC_LOG_LEVEL_CALL;
	params[1] = 0;
	return params;
}

//getters to return the values directly
int interpret_set_level_result(int ret_value){
	return ret_value;
}
int interpret_get_level_result(int ret_value){
	return ret_value;
}
int interpret_log_message_result(int ret_value){
	return ret_value;
}


