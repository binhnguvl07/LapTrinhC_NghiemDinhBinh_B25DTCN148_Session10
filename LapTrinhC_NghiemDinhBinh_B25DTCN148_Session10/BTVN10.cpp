#include <stdio.h>

int main() {
    int n, i, j, searchValue, min, temp, found;
    int left, right, mid;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    
    int arr[n];
    for(i = 0; i < n; i++) {
    	printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    printf("Nhap gia tri can tim: ");
    scanf("%d", &searchValue);
    min = arr[0];
    for(int i = 1; i < n; i++) {
        if(arr[i] < min) {
            min = arr[i];
        }
    }
    printf("So nguyen nho nhat trong mang la: %d \n", min);
    for(i = 0; i < n - 1; i++) {
        for(j = 0; j < n - 1 - i; j++) {
        	if(arr[j] > arr[j + 1]) {
            	temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
        	}
    	}
    }
    printf("Mang sau khi sap xep theo thu tu tang dan: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
	left = 0; right = n - 1;
    found = -1;
    while(left <= right) {
    	mid = left + (right - left) / 2;
    	if(arr[mid] == searchValue) {
    		found = mid;
    		break;
		} else if (arr[mid] < searchValue) {
			left = mid + 1;
		} else {
			right = mid - 1;
		}
	}
	if(found != -1) {
		printf("Phan tu %d co chi so %d trong mang da sap xep.\n", searchValue, found);
	} else {
		printf("Khong tim thay");
	}
	return 0;	
}
