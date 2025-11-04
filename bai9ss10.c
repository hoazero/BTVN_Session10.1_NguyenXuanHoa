#include <stdio.h>

int main() {
    int n;

    printf("Nhap so luong san pham: ");
    scanf("%d", &n);

    int a[n];
    for(int i = 0; i < n; i++) {
        printf("Nhap gia tri san pham thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    
    int id;
    printf("moi nhap ma id san pham\n");
    scanf("%d", &id);
    if(id >= 1 && id <= n){
    	printf("gia cua san pham voi ma ID %d la %d\n", id, a[id - 1]);
    	
	}else{
		printf("khong ton tai san pham voi ma ID %d\n", id);
		return 0;
	}

    // Bubble Sort
    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {
            if(a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    printf("Danh sach gia san pham sau khi sap xep: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}

