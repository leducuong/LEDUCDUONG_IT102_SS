#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student sv[50];
    int n = 5;

    for(int i = 0; i < n; i++) {
        sv[i].id = i + 1;

        printf("NHAP THONG TIN SINH VIEN %d:\n", sv[i].id);

        printf("TEN: ");
        fgets(sv[i].name, sizeof(sv[i].name), stdin);
        sv[i].name[strcspn(sv[i].name, "\n")] = '\0';

        printf("TUOI: ");
        scanf("%d", &sv[i].age);
        getchar();

        printf("SO DIEN THOAI: ");
        fgets(sv[i].phoneNumber, sizeof(sv[i].phoneNumber), stdin);
        sv[i].phoneNumber[strcspn(sv[i].phoneNumber, "\n")] = '\0';
    }

    printf("\n===== DANH SACH SINH VIEN =====\n");
    for(int i = 0; i < n; i++) {
        printf("ID: %d\n", sv[i].id);
        printf("NAME: %s\n", sv[i].name);
        printf("AGE: %d\n", sv[i].age);
        printf("PHONE: %s\n", sv[i].phoneNumber);
        printf("-----------------------------\n");
    }

    return 0;
}
