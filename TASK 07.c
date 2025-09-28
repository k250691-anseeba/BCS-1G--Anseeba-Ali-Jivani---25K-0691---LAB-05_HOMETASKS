#include <stdio.h>

int main(){
	
	int read, write, execute;
	int permission = 0;
	
	printf("Enter 1 to enable READ and 0 to disable.       ");
	scanf("%d", &read);
	if(read == 1){
		permission = permission + 1;
	}
	
	printf("\nEnter 2 to enable WRITE and 0 to disable.      ");
	scanf("%d", &write);
	if(write == 1){
		permission = permission + 2;
	}
	
	printf("\nEnter 4 to enable EXECUTE and 0 to disable.    ");
	scanf("%d", &execute);
	if(execute == 1){
		permission = permission + 4;
	}
	
	//conditions...	
	if (permission & 4){
		printf("\n\nAccess granted: full control");
	}
	
	else {
		
		if ((permission & 1) && (permission & 2)){
		    printf("\n\nAccess granted: read and write");
	    }
	    
		else{
			if(permission & 1){
			    printf("\n\nAccess granted: read-only");
			}
			else{
				printf("\n\nAccess denied.");
			}
		}
	}
	
	return 0;
}

