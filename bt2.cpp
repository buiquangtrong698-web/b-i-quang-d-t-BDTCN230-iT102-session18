#include <stdio.h>


void swap(int *x, int *y) {
    int temp;
    temp = *x;  
    *x = *y;    
    *y = temp; 
}

int main() {
    int a , b; 
    
    printf("Xin moi nhap so a: ");
    scanf("%d" , &a);
    printf("Xin moi nhap so b: ");
    scanf("%d" , &b);

    printf("Gia tri truoc khi doi:\n");
    printf("a = %d, b = %d\n", a, b);
    
    swap(a, b);

    printf("Gia tri sau khi doi:\n");
    printf("a = %d, b = %d\n", a, b);

    return 0;
}

