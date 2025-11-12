#include <stdio.h>

int sum(int a){
	int digit, sum = 0;
	while (a > 0) {
		digit = a % 10;
		a /= 10;
		sum += digit;
	}
	return sum;
}

int main(){
	
	int n;
	printf("Nhap n: ");
	scanf("%d", &n);
	sum(n);
	printf("Tong cac chu so trong mot so la: %d", sum(n));
	
	return 0;
	
}

