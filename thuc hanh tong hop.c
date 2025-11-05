#include <stdio.h>
#include <stdlib.h> 

#define MAX 100

void printMenu() {
    printf("\n\n--- MENU QUAN LY MANG SO NGUYEN ---\n");
    printf("1. Nhap so phan tu (n <= 100) va gia tri cho mang.\n");
    printf("2. In gia tri cac phan tu cua mang.\n");
    printf("3. Tinh va in tong, trung binh cong cac phan tu.\n");
    printf("4. Sap xep mang.\n");
    printf("5. Tim kiem phan tu.\n");
    printf("6. Xoa phan tu theo chi so.\n");
    printf("7. Chen 1 phan tu vao mang voi chi so va gia tri.\n");
    printf("8. Xoa cac phan tu co gia tri bang X.\n");
    printf("9. Thoat.\n");
    printf("--------------------------------------\n");
    printf("Lua chon cua ban (1-9): ");
}

int main() {
    int arr[MAX];
    int n = 0; 

    int choice;
    
    int i, j, temp, pos, value;

    while (1) {
        printMenu();
        scanf("%d", &choice);

        switch (choice) {
            case 1: 
                do {
                    printf("Nhap so luong phan tu (1 <= n <= %d): ", MAX);
                    scanf("%d", &n);
                    if (n <= 0 || n > MAX) {
                        printf("So luong khong hop le. Vui long nhap lai.\n");
                    }
                } while (n <= 0 || n > MAX);

                printf("Nhap %d phan tu cho mang:\n", n);
                for (i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                printf("Da nhap %d phan tu.\n", n);
                break;

            case 2: 
                if (n == 0) {
                    printf("Mang rong. Vui long chon chuc nang 1 de nhap mang.\n");
                } else {
                    printf("Cac phan tu trong mang la:\n");
                    for (i = 0; i < n; i++) {
                        printf("%d ", arr[i]);
                    }
                    printf("\n");
                }
                break;

            case 3: 
                if (n == 0) {
                    printf("Mang rong.\n");
                } else {
                    long long sum = 0; 
                    for (i = 0; i < n; i++) {
                        sum += arr[i];
                    }
                    float avg = (float)sum / n; 
                    printf("Tong cac phan tu: %lld\n", sum);
                    printf("Trung binh cong: %.2f\n", avg);
                }
                break;

            case 4: 
                if (n == 0) {
                    printf("Mang rong.\n");
                    break;
                }
                
                int luaChonSapXep;
                printf("Chon kieu sap xep:\n");
                printf("  1. Sap xep tang dan (Bubble Sort)\n");
                printf("  2. Sap xep giam dan (Selection Sort)\n");
                printf("  3. Sap xep tang dan (Insertion Sort)\n");
                printf("Lua chon cua ban (1/2/3): ");
                scanf("%d", &luaChonSapXep);

                switch (luaChonSapXep) {
                    case 1: 
                        for (i = 0; i < n - 1; i++) {
                            for (j = 0; j < n - i - 1; j++) {
                                if (arr[j] > arr[j + 1]) {
                                    temp = arr[j];
                                    arr[j] = arr[j + 1];
                                    arr[j + 1] = temp;
                                }
                            }
                        }
                        printf("Da sap xep tang dan (Bubble Sort).\n");
                        break;
                    case 2: 
                        for (i = 0; i < n - 1; i++) {
                            int max_idx = i;
                            for (j = i + 1; j < n; j++) {
                                if (arr[j] > arr[max_idx]) { 
                                    max_idx = j;
                                }
                            }
                            temp = arr[max_idx];
                            arr[max_idx] = arr[i];
                            arr[i] = temp;
                        }
                        printf("Da sap xep giam dan (Selection Sort).\n");
                        break;
                    case 3: 
                        for (i = 1; i < n; i++) {
                            temp = arr[i]; 
                            j = i - 1;
                            while (j >= 0 && arr[j] > temp) {
                                arr[j + 1] = arr[j];
                                j = j - 1;
                            }
                            arr[j + 1] = temp;
                        }
                        printf("Da sap xep tang dan (Insertion Sort).\n");
                        break;
                    default:
                        printf("Lua chon sap xep khong hop le.\n");
                        break;
                }
                break;

            case 5: 
                if (n == 0) {
                    printf("Mang rong.\n");
                    break;
                }
                printf("Nhap gia tri can tim: ");
                scanf("%d", &value);

                int mangDaSapXepTang = 1; 
                for (i = 0; i < n - 1; i++) {
                    if (arr[i] > arr[i+1]) { 
                        mangDaSapXepTang = 0; 
                        break; 
                    }
                }

                if (mangDaSapXepTang == 0) { 
                    printf("Mang chua sap xep. Su dung Tim kiem tuyen tinh (Linear Search):\n");
                    int found = 0;
                    for (i = 0; i < n; i++) {
                        if (arr[i] == value) {
                            printf("Tim thay %d tai chi so %d.\n", value, i);
                            found = 1;
                        }
                    }
                    if (found == 0) {
                        printf("Khong tim thay %d trong mang.\n", value);
                    }
                } else { 
                    printf("Mang da sap xep. Su dung Tim kiem nhi phan (Binary Search):\n");
                    int left = 0, right = n - 1;
                    int found_idx = -1;
                    while (left <= right) {
                        int mid = left + (right - left) / 2;
                        if (arr[mid] == value) {
                            found_idx = mid;
                            break;
                        }
                        if (arr[mid] < value) {
                            left = mid + 1;
                        } else {
                            right = mid - 1;
                        }
                    }
                    if (found_idx != -1) {
                        printf("Tim thay %d tai chi so %d.\n", value, found_idx);
                    } else {
                        printf("Khong tim thay %d trong mang.\n", value);
                    }
                }
                break;

            case 6: 
                if (n == 0) {
                    printf("Mang rong.\n");
                    break;
                }
                do {
                    printf("Nhap vi tri (chi so) can xoa (0 den %d): ", n - 1);
                    scanf("%d", &pos);
                    if (pos < 0 || pos >= n) {
                        printf("Vi tri khong hop le.\n");
                    }
                } while (pos < 0 || pos >= n);

                for (i = pos; i < n - 1; i++) {
                    arr[i] = arr[i + 1];
                }
                n--; 
                printf("Da xoa thanh cong phan tu tai chi so %d.\n", pos);
                break;

            case 7: 
                if (n == MAX) {
                    printf("Mang da day, khong the chen them.\n");
                    break;
                }
                do {
                    printf("Nhap vi tri (chi so) can chen (0 den %d): ", n);
                    scanf("%d", &pos);
                    if (pos < 0 || pos > n) { 
                        printf("Vi tri khong hop le.\n");
                    }
                } while (pos < 0 || pos > n);

                printf("Nhap gia tri can chen: ");
                scanf("%d", &value);

                for (i = n; i > pos; i--) {
                    arr[i] = arr[i - 1];
                }
                arr[pos] = value;
                n++; 
                printf("Da chen thanh cong.\n");
                break;

            case 8: 
                if (n == 0) {
                    printf("Mang rong.\n");
                    break;
                }
                printf("Nhap gia tri can xoa (xoa tat ca phan tu co gia tri nay): ");
                scanf("%d", &value);

                int count = 0; 
                j = 0; 
                for (i = 0; i < n; i++) {
                    if (arr[i] == value) {
                        count++; 
                    } else {
                        arr[j] = arr[i]; 
                        j++;
                    }
                }

                if (count > 0) {
                    n = j; 
                    printf("Da xoa %d phan tu co gia tri %d.\n", count, value);
                } else {
                    printf("Khong tim thay phan tu nao co gia tri %d.\n", value);
                }
                break;

            case 9: 
                printf("Cam on ban da su dung chuong trinh. Tam biet!\n");
                break; 

            default:
                printf("Lua chon khong hop le. Vui long chon lai tu 1 den 9.\n");
                break;
        }

        if (choice == 9) {
            break;
        }
        int luaChonTiepTuc;
        printf("\nBan co muon tiep tuc thuc hien chuc nang khac (1: Co / 0: Khong)? ");
        scanf("%d", &luaChonTiepTuc); 
        if (luaChonTiepTuc == 0) {
            printf("Tam biet!\n");
            break;
        }
    }
    return 0;
}
