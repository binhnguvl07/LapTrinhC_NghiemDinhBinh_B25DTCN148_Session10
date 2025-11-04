#include <stdio.h>

int main() {
	int n, i, searchValue, found;
	int left, right, mid;
	printf("Nhap vao so phan tu cua mang: ");
	scanf("%d", &n);
	
	int arr[n];
	for(i = 0; i < n; i++) {
		printf("arr[%d] = ", i);
		scanf("%d", &arr[i]);
	}
	printf("Nhap gia tri can tim: ");
    scanf("%d", &searchValue);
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
		printf("Chi so cua phan tu %d la %d \n", searchValue, found);
	} else {
		printf("Khong tim thay");
	}
	return 0;
}
