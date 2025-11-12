#include <stdio.h>

int daoNguoc(int n){
	int digit, result = 0;
	while (n > 0){
		digit = n % 10;
		result = result * 10 + digit;
		n /= 10;
	}
	return result;
}

int main(){
	
	int n;
	printf("Nhap n de dao nguoc: ");
	scanf("%d", &n);
	printf("So dao nguoc: %d", daoNguoc(n));
}

