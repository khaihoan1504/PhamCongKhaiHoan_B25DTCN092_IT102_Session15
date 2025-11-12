#include <stdio.h>

int hieu(int a, int b){
	return a - b;
}

int tich(int a, int b){
	return a * b;
}

int main(){
	
	int a, b;
	printf("Nhap a: ");
	scanf("%d", &a);
	printf("Nhap b: ");
	scanf("%d", &b);
	
	printf("Hieu: %d\n", hieu(a, b));
	printf("Tich: %d", tich(a, b));
		
}

