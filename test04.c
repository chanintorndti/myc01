//สร้างโปรแกรมคำนวณจำนวนเงินที่ต้องการหารกัน จากการรับค่าจำนวนเงินและจำนวนคนทางแป้นพิมพ์ แล้วแสดงผลที่ได้จากการคำนวณทางหน้าจอ

#include <stdio.h>

int main(){
    //ประกาศตัวแปร (Declare variable)
    double money, money_share;
    int person;

    printf("----------------------------\n");
    printf("\tMoney Share\n");
    printf("----------------------------\n");
    printf("Input money: ");
    scanf("%lf" , &money);
    printf("Input person: ");
    scanf("%d" , &person);
    money_share = money / person;
    printf("----------------------------\n");
    printf("Money per person: %.2lf Bath\n" , money_share);
    printf("----------------------------\n");

    return 0;
}