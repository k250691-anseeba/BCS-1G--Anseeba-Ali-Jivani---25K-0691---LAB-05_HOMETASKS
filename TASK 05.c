#include <stdio.h>

int main(){

	int hasPrerequisite, isCourseFull;
	
	printf("How many prerequisites do you have?\n");
	scanf("%d", &hasPrerequisite);
	
	printf("Check if the course you want to enrol in is full or not\n");
	printf("Enter 0 if the course is not full or 1 if the course is full.\n");		
	scanf("%d", &isCourseFull);
	
	//if they have prerequisites, then we further check for if course has space left
	if (hasPrerequisite >=1){
		      if(isCourseFull == 0){
		      	printf("Enrolled Successfully.");
			  }
			  else if(isCourseFull == 1){
			  	printf("Cannot enroll: course is full.");
			  }
			  else{
			  	printf("Invalid Input.");
			  }
	}
	
	//if they do not meet the requirement for prerequisite
	else{
		printf("Cannot enroll: prerequisite is missing");
	}
	
	//the below statement is not necessary but because it is required in the question
	//because automatically if pre-requisite is missing, logically code should not proceed further to ask for if course is full or not...
	
	if (!(hasPrerequisite >= 1) && isCourseFull == 1){
		printf("\nCannot enroll: prerequisite is missing and course is full.");
    }
	
	return 0;
}


