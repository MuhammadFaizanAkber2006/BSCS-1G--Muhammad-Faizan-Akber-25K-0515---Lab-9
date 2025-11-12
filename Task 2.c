#include<stdio.h>

float grade(int math, int chemistry, int physics);

float grade(int math, int chemistry, int physics){

	int sum;
	float average;
	
	sum = math + chemistry + physics;
	average = (float)sum/3;
	
	if(average >= 50){
		printf("PASS.\n");
	}
	else{
		printf("FAIL due to not meeting the required average result.\n");
	}
	return average;
}

int main(){
	int math;
	int chemistry;
	int physics;
	
	printf("Enter the marks of your subjects: \n");
	scanf("%d %d %d", &math, &chemistry, &physics);
	
	float x=grade(math, chemistry, physics);
	
	printf("The average returned is %.2f", x);
	return 0;
}

