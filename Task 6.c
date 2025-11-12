#include <stdio.h>

void calculate_tax_and_net_income(int gross_income, int* tax, int* net_income) {
    long current_tax = 0;
    int taxable_amount;
    
    if (gross_income <= 20000) {
        current_tax = 0;
    } 
    else if (gross_income <= 50000) {
        taxable_amount = gross_income - 20000; 
        current_tax = (taxable_amount * 10) / 100;
    } 
    else {
        long tax_on_middle_bracket = (30000 * 10) / 100;
        
        taxable_amount = gross_income - 50000;
        long tax_on_top_bracket = (taxable_amount * 20) / 100;

        current_tax = tax_on_middle_bracket + tax_on_top_bracket;
    }

    *tax = (int)current_tax;
    *net_income = gross_income - (int)current_tax;
}

int main() {
    int income1;
    int income2;
    int income3;
    
    int final_tax;
    int final_net_income;

    printf("Enter the first,second and third incomes: \n");
    scanf("%d %d %d", &income1, &income2, &income3);

    calculate_tax_and_net_income(income1, &final_tax, &final_net_income);
    printf("Income 1: %d.\n", income1);
    printf("Calculated Tax: %d\n", final_tax);
    printf("Net Income: %d\n", final_net_income);

    calculate_tax_and_net_income(income2, &final_tax, &final_net_income);
    printf("Income 2: %d.\n", income2);
    printf("Calculated Tax: %d\n", final_tax);
    printf("Net Income: %d\n", final_net_income);
    
    calculate_tax_and_net_income(income3, &final_tax, &final_net_income);
    printf("Income 3: %d.\n", income3);
    printf("Calculated Tax: %d\n", final_tax);
    printf("Net Income: %d\n", final_net_income);

    return 0;
}
