#include <stdio.h>
int main(){
	int n, x;
	printf("nhap so luong phan tu cua mang ");
	scanf("%d", &n);
	
	int a[n];
	
	int i;
	for(i = 0; i < n; i++){
		printf("phan tu thu %d la \n", i+1);
		scanf("%d", &a[i]);	
	}
	
	printf("nhap so can tim ");
	scanf("%d", &x);
	int found = 0;
	for(i = 0; i < n; i++){
		if(a[i] == x){
			printf("so %d so vi tri %d trong mang \n", x, i);
			found = 1;
			break;
		}
	}
	if(found = 0){
		printf("khong tim thay gia tri vua nhap \n");
	}
	
	
	return 0;
}
