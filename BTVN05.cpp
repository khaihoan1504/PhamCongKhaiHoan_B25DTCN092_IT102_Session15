#include <stdio.h>

void input(int a[], int n){
	for (int i = 0; i < n; i++) {
		printf("a[%d] = ", i);
		scanf("%d", &a[i]);
	}
}

int mostNum(int a[], int n){
	int count = 0, countMax = 0, index;
	for (int i = 0; i < n; i++) {
		count = 1;
		for (int j = i + 1; j < n; j++) {
			if (a[i] == a[j]) {
				count++;
			}
		}
		if (count > countMax) {
			countMax = count;
			index = i;
		}
	} 
	return a[index];
}

void output(int a[], int n){
	printf("So xuat hien nhieu nhat trong mang la: %d", mostNum(a, n));
}

int main(){
	
	int n;
	printf("Nhap do dai cua mang: ");
	scanf("%d", &n);
	int a[n];
	input(a, n);
	output(a, n);
	
}

