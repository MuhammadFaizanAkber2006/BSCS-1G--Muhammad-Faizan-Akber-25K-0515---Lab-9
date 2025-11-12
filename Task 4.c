#include<stdio.h>

float shippingcalculation(int amount, int weight);

float shippingcalculation(int amount, int weight){
	float shipping = 0.0;
	if(amount > 100){
		printf("Shipping is free of cost for you.\n");
	}else if(amount <= 100 && weight < 2){
		printf("Shipping fee of 10 dollars is added.\n");
		shipping += 10;
		printf("%d.\n", amount);
	}else if(amount <=100 && weight >= 2 && weight <= 5){
		printf("Shipping of 15 dollars is added.\n");
		shipping += 15;
		printf("%d.\n", amount);
	}else if(amount <=100 && weight >5){
		printf("Shipping fee of 20 dollars is added.\n");
		shipping += 20;
		printf("%d.\n", amount);
	}else{
		printf("Invalid input.\n");
	}
	return amount + shipping;
}

int main(){
	int amount;
	int weight;
	
	printf("Enter the order amount: \n");
	scanf("%d", &amount);
	printf("Enter the weight of packages: \n");
	scanf("%d", &weight);
	
	float finalCost = shippingcalculation(amount, weight);
	
	printf("The final shipping cost is %.2f.\n", finalCost);
	return 0;
}
