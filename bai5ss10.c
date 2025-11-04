#include <stdio.h>

int main() {
    int n;

    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];
    for(int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    int x;
    printf("nhap so can tim ");
    scanf("%d", &x);
    int count = 0;
    for(int i = 0; i < n; i++){
    	if(a[i] == x){
    		count++;
		}
	}
	if(count > 0){
		printf("so %d xuat hien %d lan trong mang \n",x,count);
	}else{
		printf("khong tim thay so %d\n",x);
	}

    return 0;
}

