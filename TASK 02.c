#include <stdio.h>

int main(){
	
	int power;
	char light;
	
	printf("Is power on or off?\nEnter 1 if ON and 0 is OFF.\n");
	scanf("%d", &power);
	
	if(power == 1){
		printf("\nWhat colour is the traffic light showing?\n");
		printf("Enter R for red, Y for yellow or G for green.\n");
		scanf(" %c", &light);
		
		if(light == 'R' || light == 'r'){
			printf("\nSTOP!");
	    }
		else if(light == 'Y' || light == 'y'){
			printf("\nCAUTION!");
		}
		else if(light == 'G' || light == 'g'){
			printf("\nGO!");
		}
		else{
			printf("Invalid colour.");
		}
	}
	
	else if(power == 0){
		printf("Signal OFF.\n");
	}
	
	else{
		printf("Invalid Input.\n");
	}
	
	return 0;
}




