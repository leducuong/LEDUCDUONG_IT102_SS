#include <stdio.h>
//b1.khai bao cau truc dish
  struct Dish {
      int id;
      char name[20];
      int price;
  };
void printMneu() {
     printf("Mneu dish\n");
    printf("1.danh sách món ăn\n");
    printf("2.them mon an\n");
    printf("3.cap nhap mon an\n");
    printf("4.xoa mon an\n");
    printf("5.sap xep danh sach mon an");
    printf("6.tim kiem mon an");
    printf("7.thoat");
    printf("moi ban nhap lua chon theo stt trên: \n");
void displayMneu(int ){



    };

}
int main () {
  //b2.khoi tao danh sach menu do an
    struct Dish menu[100] = {
         {
             1,
             "lòng xe dieu",
             3000
         },
        {
              2,
            kera,
            1000
        }
    };
    int choice;

// b3 là hiển thị ra mennu
    printMneu();
    // b4: xay dung cau truc (khung) cua chuong trinh quan ly mon an
    //1- tao ra bien luu tru su lua chon cua nguoi dung
    //2-cho nguoi dung nhap vao tu ban phim su lua chon
    //3-tu su lua chon cua nguoi dung --> re nhanh ben trong
    //chuong trinh
    scanf("%d", &choice);
    switch (choice) {
           case 1:
            for (int i=0;i <= size;i++){
                printf("id: %d, name %s, prince: %d\n ",menu[i].id,menu[i].name,menu[i].price);
                printf("");
                }

            break;
            case 2:
             printf("day la tinh nag hien thi");
            break;






        case 7:
            printf("thoat");
            break;
            default:
            printf("lua chon dell hop le");
            break;
    }








}