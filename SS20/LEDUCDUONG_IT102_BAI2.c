#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student sv;

    printf("NHAP TEN: ");
    fgets(sv.name, sizeof(sv.name), stdin);
    sv.name[strcspn(sv.name, "\n")] = '\0';

    printf("NHAP TUOI: ");
    scanf("%d", &sv.age);
    getchar();

    printf("NHAP SO DIEN THOAI: ");
    fgets(sv.phoneNumber, sizeof(sv.phoneNumber), stdin);
    sv.phoneNumber[strcspn(sv.phoneNumber, "\n")] = '\0';

    printf("\nTHONG TIN SINH VIEN:\n");
    printf("NAME: %s\n", sv.name);
    printf("AGE: %d\n", sv.age);
    printf("PHONE NUMBER: %s\n", sv.phoneNumber);

    return 0;
}
