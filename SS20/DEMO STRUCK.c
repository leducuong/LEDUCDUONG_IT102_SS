#include<stdio.h>
#include<string.h>
//name ,age ,origin, id, dob.
//dinh nghia thanh cong 1 cau truc(structure).
struct Address {
    int number;
    char street[50];
    char province[50];
    char district[50];
    char city[50];
};
struct Student{
    int id;
    char name[20];
    int age;
    char origin[200];
    char dob[50];
    int weight;
    struct Address address;
};

struct Dish {
    int id;
    char name[20];
    int price;
    };
int main(void){
    //b2: định nghĩa ra các biến cấu truc
    // từ struct Student
    // 1.Dinh nghia bien cau truc co gia tri khoi tao
    struct Student student01={
        1,
        "Le Duc Duong",
        19,
        "Phu Tho",
        "11/06/2005",
        100

    };
    // 2.Định nghĩa biến cấu trúc ko có giá trị khởi tạo
    struct Student student02;
    struct Student student03={};

    //3. truy cap vao cac member co trong 1 bien  cau truc
    // DOT NOTATION(.)
    student01.name; //le duc duong
    //gioi thieu
    printf("Xin chao! toi ten la %s, toi nang 150kg -50kg \n",student01.name);
    printf("Ma sinh vien cua toi la %d\n",student01.id);
    printf("Toi lon len o vung dat %s tru phu\n",student01.origin);
    printf("Toi nam nay %d\n",student01.age);
    printf("Sinh ngay %s",student01.dob);

    // 4. Cập nhật giá trị dành cho các menber trong 1 biến cấu trúc
    //Student01 (dương đã giảm 2  cân kg)
    student01.weight=student01.weight-2;
    printf("giam can con %d\n",student01.weight);
    //Thái bình đã bị sát nhập với hưng yến
    // student01.origin="Hung yen"; //SAI
    strcpy(student01.origin,"Hung yen");
    printf("que quan toi hien tại %s\n",student01.origin);
    // 5. Nhập giá trị cho các member trong 1 bien cau truc
    struct Student studen02;
    //struc student student02 ={
    //      id :0
    //      name
    //      };
    printf("moi ban nhap id cua student02:");
    scanf("%d",&studen02.id);
    getchar();
    printf("moi ban nhap name cua student02:");
    fgets(studen02.name,100,stdin); //char[100];
    printf("Toi ten là %s, id toi là %d:",studen02.name,studen02.id);
    struct Student student04={
        4,
          "khac ban",
          19,
          "thanh hoa",
          "12/06/2005",
          100,
          {
              36,
              "tran duy hung",
              "nam tu liem",
              "nam tu liem",
              "ha noi"
          }
    };
    // lm viec voi cau truc long
    // truy cap vao cau truc long nhu the nao??

    // hien thi dia chi day du cua thang 04
    printf("so nha %d\n",student04.address.number);
    printf("duong %d\n",student04.address.street);
    printf("phuong %d\n",student04.address.province);
    printf("quan %d\n",student04.address.district);
    printf("thanh pho %d\n",student04.address.city);

    // 9. mang cau truc
    // danh sach cac doi tuong co tinh chat tuong dong nhau
    struct Dish dogMenu[100] = {
        {
            1,
            "thit cho",
            120
        },
        {

        }

    };
    return 0;
}