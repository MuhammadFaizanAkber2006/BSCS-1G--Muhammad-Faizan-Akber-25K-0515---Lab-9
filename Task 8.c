#include <stdio.h>

int main() {
    int arr[] = {10,20,30,40,50,60,70};
    int *ptr = arr; 

    printf("%d\n", *ptr);        
    printf("%d\n", *(ptr + 3));  
    printf("%d\n", ptr[2]);      
    
    ptr += 4; 
    printf("%d\n", *ptr);        
    printf("%d\n", ptr[1]);      
    
    int *p2 = &arr[5];
    printf("%d\n", *p2);       

    return 0;
}

