#include <stdio.h>
void capNhatPhanTu(int a[], int newValue, int pos) {
    a[pos] = newValue;
}

int main() {
    int a[] = {10, 20, 30, 40, 50};
    int size = sizeof(a) / sizeof(a[0]);
    int newValue, pos;

    printf("Mang ban dau:\n");
    for(int i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }

    printf("\n\nNhap gia tri moi: ");
    scanf("%d", &newValue);

    printf("Nhap vi tri muon cap nhat (0 - %d): ", size - 1);
    scanf("%d", &pos);

    if(pos >= 0 && pos < size) {
        capNhatPhanTu(a, newValue, pos);

        printf("\nMang sau khi cap nhat:\n");
        for(int i = 0; i < size; i++) {
            printf("%d ", a[i]);
        }
    } else {
        printf("\nVi tri khong hop le!\n");
    }

    return 0;
}

