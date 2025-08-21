#include <stdio.h>

void nhapMang(int *arr, int n) {
    for(int i = 0; i < n; i++) {
        printf("NHAP PHAN TU %d: ", i);
        scanf("%d", arr + i);
    }
}

void hienThiMang(int *arr, int n) {
    for(int i = 0; i < n; i++) {
        printf("PHAN TU %d: %d\n", i, *(arr + i));
    }
}

int tinhTong(int *arr, int n) {
    int tong = 0;
    for(int i = 0; i < n; i++) {
        tong += *(arr + i);
    }
    return tong;
}

int timMax(int *arr, int n) {
    int max = *arr;
    for(int i = 1; i < n; i++) {
        if(*(arr + i) > max) {
            max = *(arr + i);
        }
    }
    return max;
}

int main() {
    int *arr = NULL;
    int n = 0, choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. NHAP VAO SO PHAN TU VA TUNG PHAN TU\n");
        printf("2. HIEN THI CAC PHAN TU TRONG MANG\n");
        printf("3. TINH DO DAI MANG\n");
        printf("4. TINH TONG CAC PHAN TU TRONG MANG\n");
        printf("5. HIEN THI PHAN TU LON NHAT\n");
        printf("6. THOAT\n");
        printf("CHON: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("NHAP SO PHAN TU: ");
                scanf("%d", &n);
                arr = (int*)malloc(n * sizeof(int));
                nhapMang(arr, n);
                break;
            case 2:
                if(arr != NULL) hienThiMang(arr, n);
                else printf("MANG CHUA DUOC KHOI TAO\n");
                break;
            case 3:
                printf("DO DAI MANG: %d\n", n);
                break;
            case 4:
                if(arr != NULL) printf("TONG CAC PHAN TU: %d\n", tinhTong(arr, n));
                else printf("MANG CHUA DUOC KHOI TAO\n");
                break;
            case 5:
                if(arr != NULL) printf("PHAN TU LON NHAT: %d\n", timMax(arr, n));
                else printf("MANG CHUA DUOC KHOI TAO\n");
                break;
            case 6:
                printf("THOAT CHUONG TRINH\n");
                break;
            default:
                printf("LUA CHON KHONG HOP LE\n");
        }
    } while(choice != 6);

    if(arr != NULL) free(arr);
    return 0;
}
