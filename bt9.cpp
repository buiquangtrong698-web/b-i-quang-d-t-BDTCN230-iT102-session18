#include <stdio.h>

void themPhanTu(int a[], int *size, int newValue, int pos) {
    for(int i = *size; i > pos; i--) {
        a[i] = a[i - 1];
    }

    a[pos] = newValue;

    (*size)++;
}

int main() {
    int a[100] = {1, 2, 4, 5, 6};
    int size = 5;
    int newValue, pos;

    printf("Mang ban dau: ");
    for(int i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }

    printf("\n\nNhap gia tri muon them: ");
    scanf("%d", &newValue);

    printf("Nhap vi tri muon them (0 - %d): ", size);
    scanf("%d", &pos);

    if(pos >= 0 && pos <= size) {
        themPhanTu(a, &size, newValue, pos);

        printf("\nMang sau khi them: ");
        for(int i = 0; i < size; i++) {
            printf("%d ", a[i]);
        }
    } else {
        printf("\nVi tri khong hop le!\n");
    }

    return 0;
}

