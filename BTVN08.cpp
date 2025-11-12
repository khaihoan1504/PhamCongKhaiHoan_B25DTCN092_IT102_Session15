#include <stdio.h>

void input(int a[], int n){
	for (int i = 0; i < n; i++) {
		printf("a[%d] = ", i);
		scanf("%d", &a[i]);
	}
}

int removeDuplicates(int a[], int n){
	for (int i = 0; i < n; i++) {
		for (int j = i + 1; j < n; ) {
			if (a[i] == a[j]) {
				for (int k = j; k < n - 1; k++) {
					a[k] = a[k + 1];
				}
				n--;
			} else {
				j++;
			}
		}
	}
	return n;
}

void output(int a[], int n){
	for (int i = 0; i < n; i++) {
		printf("%d ", a[i]);
	}
}

int main(){
	
	int n; 
	printf("Nhap do dai cua mang: ");
	scanf("%d", &n);
	int a[n];
	input(a, n);
	n = removeDuplicates(a, n);
	output(a, n);
	
	return 0;
	
}

