#include <stdio.h>

void input(int a[], int n){
	for (int i = 0; i < n; i++) {
		printf("a[%d] = ", i);
		scanf("%d", &a[i]);
	}
}

void bubbleSort(int a[], int n){
	for (int i = 0; i < n - 1; i++)	 {
		int increase = 0;
		for (int j = 0; j < n - i - 1; j++) {
			if (a[j] > a[j + 1]) {
				int temp = a[j];
				a[j] = a[j + 1];
				a[j + 1] = temp;
				increase = 1;
			}
		}
		if (increase == 0) {
			break;
		}
	}
}

void output(int a[], int n){
	printf("Mang da sap xep la: ");
	for (int i = 0; i < n; i++) {
		printf("%d ", a[i]);
	}
	printf("\n");
}

int binarySearch(int a[], int left, int right, int x){
	while (left <= right) {
		int mid = (left + right) / 2;
		if (a[mid] == x) {
			return mid;
			break;
		} else if (a[mid] < x) left = mid + 1;
		else right = mid - 1;	
	}
	return -1;
}

int main(){

	int n, x;
	printf("Nhap do dai cua mang la: ");
	scanf("%d", &n);
	int a[n];
	input(a, n);
	bubbleSort(a, n);
	output(a, n);
	printf("Nhap phan tu can tim: ");
	scanf("%d", &x);
	if (binarySearch(a, 0, n, x) != -1){
		printf("Phan tu %d o vi tri %d", x, binarySearch(a, 0, n, x));
	} else printf("Khong tim thay !");
	
	return 0;

}

