#include<stdio.h>

float billcalculation(int cost, int number);

float billcalculation(int cost, int number){
	float tax = 0.0;
	float tip = 0.0;
	float service = 0.0;
	tax += (cost * 0.08);
	printf("The total tax on your food is 8%.\n");
	if(cost > 50){
		tip += (cost * 0.15);
		printf("You have to pay a tip of 15%.\n");
	}else{
		tip+=(cost * 0.10);
		printf("You have to pay a tip of 10%.\n");
	}
	if(number > 6){
		service += (cost * 0.05);
		printf("The service charge based on the number of people is 5%.\n");
	}else{
		service+=0.0;
		printf("No service charge will charged on you.\n");
	}
	return (float)cost + tax + tip + service;
}

int main(){
	int cost;
	int number;
	
	printf("Enter the cost of food: ");
	scanf("%d", &cost);
	printf("\nEnter the number of people: ");
	scanf("%d", &number);
	
	float finalCost = billcalculation(cost, number);
	
	printf("The final bill is %.2f.\n", finalCost);
	return 0;
}
