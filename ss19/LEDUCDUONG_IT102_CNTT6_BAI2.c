#include <stdio.h>

void nhapChuoi(char *str) {
    printf("NHAP CHUOI: ");
    fgets(str, 100, stdin);
    str[str(str, "\n")] = '\0';
}

void inChuoi(char *str) {
    printf("CHUOI DA NHAP: %s\n", str);
}

int demChuCai(char *str) {
    int count = 0;
    for(char *p = str; *p != '\0'; p++) {
        if((*p >= 'A' && *p <= 'Z') || (*p >= 'a' && *p <= 'z')) count++;
    }
    return count;
}

int demChuSo(char *str) {
    int count = 0;
    for(char *p = str; *p != '\0'; p++) {
        if(*p >= '0' && *p <= '9') count++;
    }
    return count;
}

int demKyTuDacBiet(char *str) {
    int count = 0;
    for(char *p = str; *p != '\0'; p++) {
        if(!((*p >= 'A' && *p <= 'Z') || (*p >= 'a' && *p <= 'z') || (*p >= '0' && *p <= '9') || *p == ' ')) count++;
    }
    return count;
}

int main() {
    char str[100];
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. NHAP VAO CHUOI\n");
        printf("2. IN RA CHUOI\n");
        printf("3. DEM SO LUONG CHU CAI\n");
        printf("4. DEM SO LUONG CHU SO\n");
        printf("5. DEM SO LUONG KY TU DAC BIET\n");
        printf("6. THOAT\n");
        printf("CHON: ");
        scanf("%d", &choice);
        getchar();

        switch(choice) {
            case 1:
                nhapChuoi(str);
                break;
            case 2:
                inChuoi(str);
                break;
            case 3:
                printf("SO LUONG CHU CAI: %d\n", demChuCai(str));
                break;
            case 4:
                printf("SO LUONG CHU SO: %d\n", demChuSo(str));
                break;
            case 5:
                printf("SO LUONG KY TU DAC BIET: %d\n", demKyTuDacBiet(str));
                break;
            case 6:
                printf("THOAT CHUONG TRINH\n");
                break;
            default:
                printf("LUA CHON KHONG HOP LE\n");
        }
    } while(choice != 6);

    return 0;
}
