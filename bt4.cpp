#include <stdio.h>

void inMang(int *a, int size) {
    for(int i = 0; i < size; i++) {
        printf("Phan tu a[%d] = %d\n", i, *(a + i)); 
    }
}

int main() {
    int a[] = {3, 7, 2, 9, 10};   
    int n = sizeof(a) / sizeof(a[0]); 
    inMang(a, n);

    return 0;
}

