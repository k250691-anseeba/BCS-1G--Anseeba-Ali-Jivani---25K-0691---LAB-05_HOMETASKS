# include <stdio.h>

int main (){
	
	int age;
	printf("Enter your age.\n  ");
	scanf("%d", &age);
	
	//children under age of 5 will have a free ticket.
	if(age<5){
		printf("FREE!\n");
		printf("Your ticket is free of cost");
    }
    
    //people aged above 65 will have a discounted ticket.
	else if(age>65){
		printf("DISCOUNT!\n");
		printf("You will get a discounted ticket");
	}
	
	//Remaining age bracket of 5-65 age will pay standard price.
	else{
		printf("STANDARD!\n");
		printf("You will have to pay the standard ticket price.");
	}
	
	return 0;
	}
	
	
