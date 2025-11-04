#include <stdio.h>

int main() {
    int n, i, searchValue;
    int found = 0;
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
        	printf("Tim thay tai vi tri %d", i);
        	found = 1;
        	break;
		}
	}
    if(!found) {
    	printf("Khong tim thay");
	}
    return 0;
}
