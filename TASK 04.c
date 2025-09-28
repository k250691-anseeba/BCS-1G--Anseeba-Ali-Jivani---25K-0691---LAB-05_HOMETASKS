# include <stdio.h>
# include <string.h>

int main(){
	
	char username[50] = "this_is_my_username";
	char input_username[50];
	int password = 12345;
	int input_pass;
	
	printf("Enter your username.\n");
	scanf(" %s", &input_username);
	
	printf("\nEnter your password.\n");
	scanf("%d", &input_pass);
	
	if(strcmp(username, input_username) == 0){
		if(password == input_pass){
			printf("\n\nSuccessfully logged in.");
		}
		else{
			printf("\n\nIncorrect Password.");
		}
	}
	
	else{
		printf("\n\nUsername not found.");
	}
	return 0;
}
