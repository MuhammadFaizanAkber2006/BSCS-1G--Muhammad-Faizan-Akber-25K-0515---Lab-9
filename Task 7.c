#include <stdio.h>

float rentalCost(int days, float kilometers) {
    float base = 40.0 * days;
    float allowed = 100.0 * days; 
    float extraKm = 0.0;

    if (kilometers > allowed) {
        extraKm = kilometers - allowed;
    }
    float extraCharge = 0.25 * extraKm;
    float total = base + extraCharge;
    if (days >= 7) {
        total = total * 0.90;  
    }
    return total;  
}

int main() {
    int days;
    float kilometers;

    printf("Enter the number of days: ");
    scanf("%d", &days);
    printf("Enter the kilometers travelled: ");
    scanf("%f", &kilometers);  

    float totalCost = rentalCost(days, kilometers);
    printf("The total cost is %.2f.\n", totalCost);
    return 0;
}

