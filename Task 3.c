#include<stdio.h>

int temperature(int celsius);

int temperature(int celsius){
	if(celsius > 35){
		printf("HEAT ALERT.\n");
		return 1;
	}
	else if(celsius < 10){
		printf("COLD ALERT.\n");
		return 2;
	}
	else if(celsius >= 15 && celsius <= 25){
		printf("COMFORT ZONE.\n");
		return 3;
	}
	else{
		printf("NORMAL CONDITIONS.\n");
		return 4;
	}
}

int main(){
	int celsius;
	
	printf("Enter your temperature in celsius: ");
	scanf("%d", &celsius);
	
	int x= temperature(celsius);
	
	printf("\nThe result based on your room temperature is %d.", x);
	return 0;
}
