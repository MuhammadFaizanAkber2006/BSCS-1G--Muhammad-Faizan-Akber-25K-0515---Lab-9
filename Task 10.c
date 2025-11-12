#include <stdio.h>

int main() {
    int grid[3][4] = {
        { 1,  2,  3,  4},
        { 5,  6,  7,  8},
        { 9, 10, 11, 12}
    };
    
    int* ptr_start = (int*)grid; 
    
    printf("\nAccessing elements with ptr_start\n");
    
    printf("1. Element at memory pos + 5: %d\n", *(ptr_start + 5));
    
    printf("2. Element at memory pos + 10: %d\n", *(ptr_start + 10));
    
    int* ptr_row1 = grid[1]; 

    printf("\nAccessing elements with ptr_row1\n");

    printf("3. Positive Indexing (ptr_row1[2]): %d\n", ptr_row1[2]);

    printf("4. Negative Indexing (ptr_row1[-1]): %d\n", ptr_row1[-1]);

    printf("\nScanning for numbers divisible by 3\n");
    printf("Found elements: ");
    
    int total_elements = 3 * 4;
    int i;
    
    for (i = 0; i < total_elements; i++) {
        int current_value = *(ptr_start + i);
        
        if (current_value % 3 == 0) {
            printf("%d ", current_value);
        }
    }
    printf("\n");

    printf("\nAccessing the last element (12)\n");
    
    printf("5. Last element: %d\n", *(ptr_start + (total_elements - 1)));
    
    return 0;
}
