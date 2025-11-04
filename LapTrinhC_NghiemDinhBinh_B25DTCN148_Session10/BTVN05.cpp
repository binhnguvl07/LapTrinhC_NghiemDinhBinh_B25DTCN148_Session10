#include <stdio.h>

int main() {
    int n, i, searchValue;
    int count = 0;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    
    int arr[n];
    for(i = 0; i < n; i++) {
    	printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    printf("Nhap gia tri can tim: ");
    scanf("%d", &searchValue);
    for(i = 0; i < n; i++) {
        if(arr[i] == searchValue) {
        	count++;
		}
	}
    printf("Tong so lan xuat hien la %d\n", count);
    return 0;
}
