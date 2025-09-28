# include <stdio.h>

int main(){
	
	char room, appliance;
	
	printf("Choose the room.\nEnter L for living room and K for kitchen.\n");
	scanf(" %c", &room);
	
	printf("Enter desired appliance to use.\nEnter L for lights and T for thermostat\n");
	scanf(" %c", &appliance);

	if (room == 'L' || room == 'l'){
		if (appliance == 'L' || appliance == 'l'){
			printf("\nAdjusting ambient lighting.");
		}
		else if (appliance == 'T' || appliance == 't'){
			printf("\nSetting living room temperature.");	
		}
		else{
			printf("\nInvalid Input.");
		}
	}
	
	else if (room == 'K' || room == 'k'){
		if (appliance == 'L' || appliance == 'l'){
			printf("\nTurning on bright task lighting.");
		}
		else if (appliance == 'T' || appliance == 't'){
			printf("\nSetting kitchen temperature.");	
		}
		else{
			printf("\nInvalid Input.");
		}
	}
	
	else{
		printf("\nINVALID INPUT.");
	}
	
	return 0;
}

