#include <stdio.h>

int main() {
    float score;  //กำหนดตัวแปรคะแนน
    printf("enter score : "); //แสดงผล ให้ผู้ใช้กรอกคะแนน
    scanf("%f", &score); //เก็บค่าตัวแปร

    if (score >= 50) { //สร้างเงื่อนไข ถ้าคะแนนมากกว่าหรือเท่ากับ 50
        float finalscore = score+score*5/100; //ถ้าตรงเงื่อนไข กำหนดตัวแปรใหม่ขึ้นมา แล้วนำมาคำนวณ นำคะแนนที่ได้บวกคะแนนพิเศษ5%
        printf("Final score : %.2f\n", finalscore); //พิมพ์คะแนนสุดท้าย
    } 
    else { //ถ้าไม่ตรงเงื่อนไข
        printf("Final score : %.2f\n",score); //พิมคะแนนที่ได้ แบบไม่บวกเพิ่ม
    }

    printf("End of evaluation"); //พิมพ์ End of evalution

    return 0;
}