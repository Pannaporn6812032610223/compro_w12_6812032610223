#include <stdio.h>

// ฟังก์ชัน swap() รับ pointer ของ int 2 ตัว แล้วสลับค่ากัน
void swap(int *a, int *b) {
    int temp;      // ตัวแปรชั่วคราวเก็บค่า
    temp = *a;     // เอาค่าที่ *a มาเก็บใน temp
    *a = *b;       // เอาค่าที่ *b ไปเก็บใน *a
    *b = temp;     // เอาค่า temp (ค่าเดิมของ *a) ไปเก็บใน *b
}

int main() {
    int a = 5, b = 10;

    // แสดงค่าก่อนสลับ
    printf("Before swap: a = %d, b = %d\n", a, b);

    // เรียกใช้ swap โดยส่ง address ของ a และ b
    swap(&a, &b);

    // แสดงค่าหลังสลับ
    printf("After swap: a = %d, b = %d\n", a, b);

    return 0;
}
//void swap(int *a, int *b) : ฟังก์ชันนี้รับ pointer ของตัวแปร a และ b มาภายในฟังก์ชันใช้ temp เก็บค่าชั่วคราวแล้วสลับค่า *a และ *b

//swap(&a, &b) : เรียกฟังก์ชันโดยส่งที่อยู่ (address) ของ a และ b ไปให้ฟังก์ชันเมื่อทำงานเสร็จค่าของ a และ b ก็จะถูกสลับกันจริง ๆ ใน main()
