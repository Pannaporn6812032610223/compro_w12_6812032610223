#include <stdio.h>

int main() {
    int x = 10;    // ประกาศตัวแปร x และกำหนดค่าเริ่มต้นเป็น 10
    int *ptr;      // ประกาศตัวแปร pointer ptr (เก็บที่อยู่ของ int)

    ptr = &x;      // ให้ ptr ชี้ไปยังที่อยู่ของ x

    printf("Before: x = %d\n", x);  // แสดงค่าของ x ก่อนเปลี่ยน

    *ptr = 20;     // ใช้ pointer เปลี่ยนค่าของ x ให้เป็น 20

    printf("After: x = %d\n", x);   // แสดงค่าของ x หลังเปลี่ยน

    return 0;
}
