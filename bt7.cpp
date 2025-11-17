#include <stdio.h>

void sapXep(int a[], int size) {
    int i, j, temp;
    for(i = 0; i < size - 1; i++) {
        for(j = i + 1; j < size; j++) {
            if(a[i] > a[j]) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}

int main() {
    int a[] = {5, 1, 7, 3, 9, 2};
    int size = sizeof(a) / sizeof(a[0]);

    printf("Mang ban dau:\n");
    for(int i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }

    sapXep(a, size);

    printf("\n\nMang sau khi sap xep tang dan:\n");
    for(int i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

