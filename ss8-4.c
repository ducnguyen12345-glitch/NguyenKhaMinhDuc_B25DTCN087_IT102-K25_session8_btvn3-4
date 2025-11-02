#include <stdio.h>

int main(){
	int n;
	printf("Nhap vao so phan tu cua mang: ");
	scanf("%d", &n);
	
	int arr[n];
	
	for(int i=0; i<n; i++){
		printf("Nhap phan tu thu %d: ",i);
		scanf("%d", &arr[i]);
	}
	
	printf("Mang vua nhap la: ");
	for (int i=0; i<0; i++){
		printf("%d", arr[i]);
	}
	
	return 0;
}

