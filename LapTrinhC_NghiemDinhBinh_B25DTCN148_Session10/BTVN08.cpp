#include <stdio.h>

int main() {
    int n, i, j, searchValue, swapped, temp, found;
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
    for(i = 0; i < n - 1; i++) {
        swapped = 0;
        for(j = 0; j < n - 1 - i; j++) {
        	if(arr[j] > arr[j + 1]) {
            	temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
				swapped = 1;
        	}
    	}
    	if(swapped == 0) {
    		break;
		}
	}
	printf("Mang sau khi sap xep: \n");
    for(i = 0; i < n; i++) {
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
		printf("Chi so cua phan tu can tim: %d \n", found);
	} else {
		printf("Khong tim thay");
	}
	return 0;	
}
