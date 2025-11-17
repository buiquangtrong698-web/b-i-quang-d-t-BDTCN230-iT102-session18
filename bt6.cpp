#include <stdio.h>
int timKiem(int a[], int size, int value) {
    for(int i = 0; i < size; i++) {
        if(a[i] == value) {
            return i;  
        }
    }
    return -1; 
}

int main() {
    int a[] = {1, 2, 4, 5, 6, 7};
    int size = sizeof(a) / sizeof(a[0]);
    int value, viTri;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &value);

    viTri = timKiem(a, size, value);

    if(viTri != -1)
        printf("Vi tri phan tu %d trong mang la: %d\n", value, viTri);
    else
        printf("Khong tim thay phan tu %d trong mang\n", value);

    return 0;
}

