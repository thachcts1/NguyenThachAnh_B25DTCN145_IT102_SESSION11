#include <stdio.h>

int main() {
    int number[100];
    int lua_chon;
    int n = 0;
    int sum = 0;

    do {
        printf("\n——————————————— QUAN LY DANH SACH SO NGUYEN ———————————————\n");
        printf("1. Nhap so phan tu va gia tri cho mang\n");
        printf("2. Hien thi mang\n");
        printf("3. Tinh tong cac phan tu trong mang\n");
        printf("4. Them phan tu vao vi tri bat ky\n");
        printf("5. Xoa phan tu tai vi tri bat ky\n");
        printf("6. Cap nhat gia tri tai vi tri bat ky\n");
        printf("7. Tim kiem phan tu trong mang\n");
        printf("8. Sap xep mang\n");
        printf("9. Tinh hieu cua so lon nhat va so nho nhat\n");
        printf("10. Thoat chuong trinh\n");
        printf("-------------------------------------------------------------\n");
        printf("Chon chuc nang: ");
        scanf("%d", &lua_chon);

        switch (lua_chon) {
            case 1:
                printf("Nhap so phan tu: ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("Nhap gia tri cho phan tu [%d]: ", i);
                    scanf("%d", &number[i]);
                }
                printf("Da nhap xong mang!\n");
                break;

            case 2:
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    printf("Cac phan tu trong mang: ");
                    for (int i = 0; i < n; i++) {
                        printf("%d ", number[i]);
                    }
                    printf("\n");
                }
                break;

            case 3:
                sum = 0;
                for (int i = 0; i < n; i++) {
                    sum += number[i];
                }
                printf("Tong cac phan tu trong mang = %d\n", sum);
                break;

            case 4: {
                int vitri, giatri;
                printf("Nhap vi tri muon them (0 -> %d): ", n);
                scanf("%d", &vitri);

                if (vitri < 0 || vitri > n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }

                printf("Nhap gia tri muon them: ");
                scanf("%d", &giatri);

                for (int i = n; i > vitri; i--) {
                    number[i] = number[i - 1];
                }
                number[vitri] = giatri;
                n++;

                printf("Mang sau khi them la:\n");
                for (int i = 0; i < n; i++) {
                    printf("%d ", number[i]);
                }
                printf("\n");
                break;
            }

            case 5: {
                int vitri;
                printf("Nhap vi tri muon xoa (0 -> %d): ", n - 1);
                scanf("%d", &vitri);

                if (vitri < 0 || vitri >= n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }

                for (int i = vitri; i < n - 1; i++) {
                    number[i] = number[i + 1];
                }
                n--;

                printf("Mang sau khi xoa la:\n");
                for (int i = 0; i < n; i++) {
                    printf("%d ", number[i]);
                }
                printf("\n");
                break;
            }

            case 6: {
                int vitri, giatri;
                printf("Nhap vi tri muon cap nhat (0 -> %d): ", n - 1);
                scanf("%d", &vitri);

                if (vitri < 0 || vitri >= n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }

                printf("Nhap gia tri moi: ");
                scanf("%d", &giatri);
                number[vitri] = giatri;

                printf("Mang sau khi cap nhat:\n");
                for (int i = 0; i < n; i++) {
                    printf("%d ", number[i]);
                }
                printf("\n");
                break;
            }

            case 7: {
                int x, found = 0, loai;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);

                printf("1. Tim bang Linear Search\n");
                printf("2. Tim bang Binary Search (can sap xep tang)\n");
                printf("Chon loai tim: ");
                scanf("%d", &loai);

                if (loai == 1) {
                    // Linear Search
                    for (int i = 0; i < n; i++) {
                        if (number[i] == x) {
                            printf("Tim thay %d tai vi tri %d\n", x, i);
                            found = 1;
                        }
                    }
                    if (!found)
                        printf("Khong tim thay %d trong mang!\n", x);
                } else if (loai == 2) {
                    // Binary Search
                    int left = 0, right = n - 1, mid;
                    found = 0;
                    while (left <= right) {
                        mid = (left + right) / 2;
                        if (number[mid] == x) {
                            found = 1;
                            printf("Tim thay %d tai vi tri %d\n", x, mid);
                            break;
                        } else if (number[mid] < x)
                            left = mid + 1;
                        else
                            right = mid - 1;
                    }
                    if (!found)
                        printf("Khong tim thay %d trong mang!\n", x);
                } else {
                    printf("Lua chon khong hop le!\n");
                }
                break;
            }

            case 8: {
                int loai;
                printf("1. Sap xep tang dan (Bubble Sort)\n");
                printf("2. Sap xep giam dan (Selection Sort)\n");
                printf("Chon loai sap xep: ");
                scanf("%d", &loai);

                if (loai == 1) {
                    // Bubble Sort
                    for (int i = 0; i < n - 1; i++) {
                        for (int j = 0; j < n - i - 1; j++) {
                            if (number[j] > number[j + 1]) {
                                int temp = number[j];
                                number[j] = number[j + 1];
                                number[j + 1] = temp;
                            }
                        }
                    }
                    printf("Mang da duoc sap xep tang dan!\n");
                } else if (loai == 2) {
                    // Selection Sort
                    for (int i = 0; i < n - 1; i++) {
                        int max_idx = i;
                        for (int j = i + 1; j < n; j++) {
                            if (number[j] > number[max_idx])
                                max_idx = j;
                        }
                        int temp = number[i];
                        number[i] = number[max_idx];
                        number[max_idx] = temp;
                    }
                    printf("Mang da duoc sap xep giam dan!\n");
                } else {
                    printf("Lua chon khong hop le!\n");
                }

                printf("Mang sau khi sap xep: ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", number[i]);
                }
                printf("\n");
                break;
            }

            case 9: {
                if (n == 0) {
                    printf("Mang rong!\n");
                    break;
                }

                int max = number[0], min = number[0];
                for (int i = 1; i < n; i++) {
                    if (number[i] > max) max = number[i];
                    if (number[i] < min) min = number[i];
                }
                printf("Hieu cua so lon nhat (%d) va nho nhat (%d) la: %d\n", max, min, max - min);
                break;
            }

            case 10:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le, vui long chon lai!\n");
        }

    } while (lua_chon != 10);

    return 0;
}

