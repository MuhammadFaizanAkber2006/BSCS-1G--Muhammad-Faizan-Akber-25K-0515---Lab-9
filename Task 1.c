#include<stdio.h>

int transaction(int remaining, int amount);

int transaction(int remaining, int amount){
	if(amount <= remaining){
		remaining -= amount;
		printf("The remaining amount is %d.\n", remaining);
		printf("Approved.\n");
	}
	else{
		remaining -= 0;
		printf("The remaining amount is %d.\n", remaining);
		printf("Declined.\n");
	}
}

int main(){
	int remaining = 5000;
	int amount;
	
	printf("Enter the amount you want to withdraw: ");
	scanf("%d", &amount);
	int t = transaction(remaining,amount);
	printf("%d", t);
	
	return 0;
	
}
