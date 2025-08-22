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

    int searchId, found = 0;
    printf("NHAP ID SINH VIEN CAN SUA: ");
    scanf("%d", &searchId);
    getchar();

    for(int i = 0; i < n; i++) {
        if(sv[i].id == searchId) {
            found = 1;
            printf("SINH VIEN TIM THAY. NHAP THONG TIN MOI:\n");

            printf("TEN MOI: ");
            fgets(sv[i].name, sizeof(sv[i].name), stdin);
            sv[i].name[strcspn(sv[i].name, "\n")] = '\0';

            printf("TUOI MOI: ");
            scanf("%d", &sv[i].age);
            getchar();
            break;
        }
    }

    if(!found) {
        printf("KHONG TIM THAY SINH VIEN VOI ID %d\n", searchId);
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
