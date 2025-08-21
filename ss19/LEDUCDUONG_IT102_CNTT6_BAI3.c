#include <stdio.h>
#include <string.h>

void nhapChuoi(char *str) {
    printf("NHAP CHUOI: ");
    fgets(str, 200, stdin);
    str[strcspn(str, "\n")] = '\0';
}

void inDaoNguoc(char *str) {
    int len = strlen(str);
    printf("CHUOI DAO NGUOC: ");
    for(char *p = str + len - 1; p >= str; p--) {
        printf("%c", *p);
    }
    printf("\n");
}

int demTu(char *str) {
    int count = 0;
    int trongTu = 0;
    for(char *p = str; *p != '\0'; p++) {
        if(*p != ' ' && trongTu == 0) {
            trongTu = 1;
            count++;
        } else if(*p == ' ') {
            trongTu = 0;
        }
    }
    return count;
}

void soSanhChuoi(char *str1) {
    char str2[200];
    printf("NHAP CHUOI KHAC: ");
    fgets(str2, 200, stdin);
    str2[strcspn(str2, "\n")] = '\0';

    if(strlen(str2) > strlen(str1)) {
        printf("CHUOI VUA NHAP DAI HON CHUOI BAN DAU\n");
    } else if(strlen(str2) < strlen(str1)) {
        printf("CHUOI VUA NHAP NGAN HON CHUOI BAN DAU\n");
    } else {
        printf("HAI CHUOI CO DO DAI BANG NHAU\n");
    }
}

void inHoaChuoi(char *str) {
    for(char *p = str; *p != '\0'; p++) {
        if(*p >= 'a' && *p <= 'z') {
            *p = *p - 32;
        }
    }
    printf("CHUOI IN HOA: %s\n", str);
}

void noiChuoi(char *str) {
    char str2[200];
    printf("NHAP CHUOI KHAC: ");
    fgets(str2, 200, stdin);
    str2[strcspn(str2, "\n")] = '\0';
    strcat(str, str2);
    printf("CHUOI SAU KHI NOI: %s\n", str);
}

int main() {
    char str[400] = "";
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. NHAP VAO CHUOI\n");
        printf("2. IN RA CHUOI DAO NGUOC\n");
        printf("3. DEM SO LUONG TU TRONG CHUOI\n");
        printf("4. NHAP CHUOI KHAC VA SO SANH\n");
        printf("5. IN HOA TAT CA CHU CAI TRONG CHUOI\n");
        printf("6. NHAP CHUOI KHAC VA THEM VAO CHUOI BAN DAU\n");
        printf("7. THOAT\n");
        printf("CHON: ");
        scanf("%d", &choice);
        getchar();

        switch(choice) {
            case 1:
                nhapChuoi(str);
                break;
            case 2:
                inDaoNguoc(str);
                break;
            case 3:
                printf("SO TU TRONG CHUOI: %d\n", demTu(str));
                break;
            case 4:
                soSanhChuoi(str);
                break;
            case 5:
                inHoaChuoi(str);
                break;
            case 6:
                noiChuoi(str);
                break;
            case 7:
                printf("THOAT CHUONG TRINH\n");
                break;
            default:
                printf("LUA CHON KHONG HOP LE\n");
        }
    } while(choice != 7);

    return 0;
}
