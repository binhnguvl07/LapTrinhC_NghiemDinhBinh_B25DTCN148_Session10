#include <stdio.h>

int main() {
    int arr[100];
    int n = 0, choice, pos, value, i, j, temp;
    printf("Nhap so luong phan tu ban dau: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("Nhap phan tu arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
    do {
        printf("\n======== Quan ly danh sach so nguyen ========\n");
        printf("1. Them phan tu vao vi tri bat ky\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Tim kiem phan tu trong mang\n");
        printf("5. Hien thi mang\n");
        printf("6. Sap xep mang (Bubble Sort)\n");
        printf("7. Thoat chuong trinh\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);
        switch(choice) {
            case 1:
                printf("Nhap vi tri can them (0 -> %d): ", n);
                scanf("%d", &pos);
                if(pos < 0 || pos > n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                printf("Nhap gia tri can them: ");
                scanf("%d", &value);

                for(i = n; i > pos; i--)
                    arr[i] = arr[i - 1];
                arr[pos] = value;
                n++;
                break;
            case 2:
                printf("Nhap vi tri can xoa (0 -> %d): ", n - 1);
                scanf("%d", &pos);
                if(pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                for(i = pos; i < n - 1; i++)
                    arr[i] = arr[i + 1];
                n--;
                break;
            case 3:
                printf("Nhap vi tri can cap nhat (0 -> %d): ", n - 1);
                scanf("%d", &pos);
                if(pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                printf("Nhap gia tri moi: ");
                scanf("%d", &value);
                arr[pos] = value;
                break;
            case 4:
                printf("Nhap gia tri can tim: ");
                scanf("%d", &value);
                for(i = 0; i < n; i++) {
                    if(arr[i] == value) {
                        printf("Tim thay tai vi tri arr[%d]\n", i);
                        break;
                    }
                }
                if(i == n)
                    printf("Khong tim thay trong mang!\n");
                break;
            case 5:
                printf("Mang hien tai: ");
                for(i = 0; i < n; i++)
                    printf("%d ", arr[i]);
                printf("\n");
                break;
            case 6:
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
                break;
            case 7:
                printf("Da thoat chuong trinh!\n");
                break;
            default:
                printf("Lua chon khong hop le! Vui long nhap lai.\n");
        }
    } while(choice != 7);
    return 0;
}
