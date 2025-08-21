#include <stdio.h>
#include <stdlib.h>

int laNguyenTo(int x) {
    if (x < 2) return 0;
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) return 0;
    }
    return 1;
}

void daoNguoc(int *arr, int n) {
    for (int i = 0; i < n / 2; i++) {
        int temp = *(arr + i);
        *(arr + i) = *(arr + n - 1 - i);
        *(arr + n - 1 - i) = temp;
    }
}

void sapXepTang(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(arr + i) > *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
}

void sapXepGiam(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(arr + i) < *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
}

int timKiem(int *arr, int n, int x) {
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x) return i;
    }
    return -1;
}

int main() {
    int *arr = NULL;
    int n = 0, choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. NHAP VAO SO PHAN TU VA TUNG PHAN TU\n");
        printf("2. IN RA CAC PHAN TU LA SO CHAN\n");
        printf("3. IN RA CAC PHAN TU LA SO NGUYEN TO\n");
        printf("4. DAO NGUOC MANG\n");
        printf("5. SAP XEP MANG\n");
        printf("6. NHAP VAO MOT PHAN TU VA TIM KIEM\n");
        printf("7. THOAT\n");
        printf("CHON: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("NHAP SO PHAN TU: ");
                scanf("%d", &n);
                arr = (int*)malloc(n * sizeof(int));
                for (int i = 0; i < n; i++) {
                    printf("PHAN TU %d: ", i);
                    scanf("%d", arr + i);
                }
                break;
            case 2:
                if (arr != NULL) {
                    printf("CAC PHAN TU CHAN: ");
                    for (int i = 0; i < n; i++) {
                        if (*(arr + i) % 2 == 0) printf("%d ", *(arr + i));
                    }
                    printf("\n");
                }
                break;
            case 3:
                if (arr != NULL) {
                    printf("CAC PHAN TU NGUYEN TO: ");
                    for (int i = 0; i < n; i++) {
                        if (laNguyenTo(*(arr + i))) printf("%d ", *(arr + i));
                    }
                    printf("\n");
                }
                break;
            case 4:
                if (arr != NULL) {
                    daoNguoc(arr, n);
                    printf("MANG SAU KHI DAO NGUOC: ");
                    for (int i = 0; i < n; i++) printf("%d ", *(arr + i));
                    printf("\n");
                }
                break;
            case 5:
                if (arr != NULL) {
                    int subChoice;
                    printf("1. TANG DAN\n");
                    printf("2. GIAM DAN\n");
                    printf("CHON: ");
                    scanf("%d", &subChoice);
                    if (subChoice == 1) sapXepTang(arr, n);
                    else if (subChoice == 2) sapXepGiam(arr, n);
                    printf("MANG SAU KHI SAP XEP: ");
                    for (int i = 0; i < n; i++) printf("%d ", *(arr + i));
                    printf("\n");
                }
                break;
            case 6:
                if (arr != NULL) {
                    int x;
                    printf("NHAP PHAN TU CAN TIM: ");
                    scanf("%d", &x);
                    int pos = timKiem(arr, n, x);
                    if (pos != -1) printf("TIM THAY %d TAI VI TRI %d\n", x, pos);
                    else printf("KHONG TIM THAY %d\n", x);
                }
                break;
            case 7:
                printf("THOAT CHUONG TRINH\n");
                break;
            default:
                printf("LUA CHON KHONG HOP LE\n");
        }
    } while (choice != 7);

    if (arr != NULL) free(arr);
    return 0;
}
