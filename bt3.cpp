#include <stdio.h>

void tinhTong(int*a , int*b , int*sum){
	*sum= *a + *b;
}


int main(){
	int a , b;
	int sum = 0;
	
	printf("Xin moi nhap so a: ");
    scanf("%d" , &a);
    printf("Xin moi nhap so b: ");
    scanf("%d" , &b);
    
    tinhTong(&a , &b , &sum);
    
    printf("Tong 2 so nguyen la: %d" , sum);

	
	return 0;
}
