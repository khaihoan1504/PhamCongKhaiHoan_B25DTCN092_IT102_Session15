#include <stdio.h>

void input(int a[], int n){
	for (int i = 0; i < n; i++) {
		printf("a[%d] = ", i);
		scanf("%d", &a[i]);
	}
}	

int itNhat(int a[], int n){
	int minCount = n + 1;
	int result = -1;

	for (int i = 0; i < n; i++) {
		int count = 0;
		for (int j = 0; j < n; j++) {
			if (a[i] == a[j]) {
				count++;
			}
		}
		if (count < minCount) { 
			minCount = count;
			result = a[i];
		}
	}

	return result;
}

int main(){

	int n;
	printf("Nhap do dai cua mang: ");
	scanf("%d", &n);
	int a[n];
	input(a, n);
	if (itNhat(a, n) != -1) {
		printf("So xuat hien it nhat la: %d", itNhat(a, n));
	}

}

