#include <stdio.h>
void xoaPhanTu(int a[], int *size, int pos) {
    for(int i = pos; i < *size - 1; i++) {
        a[i] = a[i + 1];  
    }
    (*size)--; 
}

int main() {
    int a[100] = {10, 20, 30, 40, 50};
    int size = 5;
    int pos;

    printf("Mang ban dau: ");
    for(int i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }

    printf("\n\nNhap vi tri muon xoa (0 - %d): ", size - 1);
    scanf("%d", &pos);

    if(pos >= 0 && pos < size) {
        xoaPhanTu(a, &size, pos);

        printf("\nMang sau khi xoa: ");
        for(int i = 0; i < size; i++) {
            printf("%d ", a[i]);
        }
    } else {
        printf("\nVi tri khong hop le!\n");
    }

    return 0;
}

