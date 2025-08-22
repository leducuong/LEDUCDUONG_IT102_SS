#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student sv[50] = {
        {1, "Nguyen Van A", 20, "0911111111"},
        {2, "Tran Thi B", 21, "0922222222"},
        {3, "Le Van C", 19, "0933333333"},
        {4, "Pham Thi D", 22, "0944444444"},
        {5, "Hoang Van E", 20, "0955555555"}
    };
    int n = 5;

    printf("NHAP THONG TIN SINH VIEN MOI:\n");
    sv[n].id = n + 1;

    printf("TEN: ");
    fgets(sv[n].name, sizeof(sv[n].name), stdin);
    sv[n].name[strcspn(sv[n].name, "\n")] = '\0';

    printf("TUOI: ");
    scanf("%d", &sv[n].age);
    getchar();

    printf("SO DIEN THOAI: ");
    fgets(sv[n].phoneNumber, sizeof(sv[n].phoneNumber), stdin);
    sv[n].phoneNumber[strcspn(sv[n].phoneNumber, "\n")] = '\0';

    n++;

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
