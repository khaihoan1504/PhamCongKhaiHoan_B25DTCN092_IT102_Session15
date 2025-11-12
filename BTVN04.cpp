#include <stdio.h>

int sumA(int a[], int n){
	int sum = 0;
	for (int i = 0; i < n; i++) {
		sum += a[i];
	}
	return sum;
}

void input(int a[], int n){
	for (int i = 0; i < n; i++) {
		printf("a[%d] = ", i);
		scanf("%d", &a[i]);
	}
}

void output(int a[], int n){
	printf("Tong cua mang la: %d", sumA(a, n));
}

int main(){
	
	int n;
	printf("Nhap do dai cua mang: ");
	scanf("%d", &n);
	int a[n];
	input(a, n);
	sumA(a, n);
	output(a, n);
	
}

