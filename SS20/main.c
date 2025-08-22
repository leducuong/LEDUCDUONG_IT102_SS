#include<stdio.h>
#include <string.h>
//name ,age ,origin, id, dob.
//dinh nghia thanh cong 1 cau truc(structure).
struct Student{
    int id;
    char name[20];
    int age;
    char origin[200];
    char dob[50];
};

int main(void){
    //b2: định nghĩa ra các biến cấu truc
    // từ struct Student
    // 1.Dinh nghia bien cau truc co gia tri khoi tao
    struct Student student01={
        1,
        "Lê Đức Dương",
        19,
        "Phú Thọ",
        "11/06/2005"
    };
    // 2.Định nghĩa biến cấu trúc ko có giá trị khởi tạo
    struct Student student02;
    //3. Truy cập vào các member vào trong 1 biến cấu trúc
    //DOT NOTATION(.)
    student01.name; //"Lê Đức Dương"
    // giới thiệu
    printf("xin chào! Tôi tên la %s, Tôi nặng 150kg - 50kg\n",student01.name);
    printf("ma sinh vien cua toi la: %d\n",student01.id);
    printf("tôi lớn lên ở vùng đất %s trù phú\n",student01.origin);


    return 0;


}
