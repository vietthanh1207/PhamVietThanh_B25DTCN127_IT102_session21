#include<stdio.h>
#include<math.h>
#include<string.h>
#include<stdlib.h>
struct Car {
	char model[50];
	int year;
	float price;
};
int main(){
	struct Car myCar = {"Lamborghini Fenomeno", 2025, 40000000000};
	printf("Model: %s\n", myCar.model);
	printf("Year: %d\n", myCar.year);
	printf("Price: %.2f\n", myCar.price);
	return 0;
}


