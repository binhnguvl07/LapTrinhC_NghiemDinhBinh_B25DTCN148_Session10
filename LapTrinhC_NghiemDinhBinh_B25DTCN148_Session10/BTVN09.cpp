#include <stdio.h>

int main() {
    int n, i, j, id, temp;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    
    int price[n];
    for(i = 0; i < n; i++) {
    	printf("arr[%d] = ", i);
        scanf("%d", &price[i]);
    }
    printf("Nhap gia tri can tim: ");
    scanf("%d", &id);
    if(id >= 0 && id < n) {
    	printf("Gia cua san pham voi ma ID %d: %d\n", id, price[id]);
	} else {
		printf("Khong tim thay san pham voi ma ID %d\n", id);
	}
    for(i = 0; i < n - 1; i++) {
        for(j = 0; j < n - 1 - i; j++) {
            if(price[j] > price[j + 1]) {
                temp = price[j];
                price[j] = price[j + 1];
                price[j + 1] = temp;
            }
        }
    }
    printf("Danh sach gia san pham sau khi sap xep: \n");
    for(i = 0; i < n; i++) {
        printf("%d ", price[i]);
    }
    return 0;
}
