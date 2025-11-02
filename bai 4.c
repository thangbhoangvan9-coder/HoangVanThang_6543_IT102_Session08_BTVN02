#include<stdio.h>

int main(){
	int n;
	printf("nnhap so tu nhien \n");
	scanf("%d", &n);
	
	
	int a[n];
	
	for(int i = 0; i < n; i++){
		printf("nhap phan tu %d:", i);
		scanf("%d", &a[i]);
	}
	
	printf("nang vua nhap la: \n");
	for(int i = 0; i < n; i++){
		printf("%d", a[i]);
	}

    printf("\n");
	
	
}