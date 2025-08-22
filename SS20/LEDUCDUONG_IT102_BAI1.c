#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student sv;

    strcpy(sv.name, "Nguyen Van A");
    sv.age = 20;
    strcpy(sv.phoneNumber, "0912345678");

    printf("THONG TIN SINH VIEN:\n");
    printf("NAME: %s\n", sv.name);
    printf("AGE: %d\n", sv.age);
    printf("PHONE NUMBER: %s\n", sv.phoneNumber);

    return 0;
}
