#include <stdio.h>

// ฟังก์ชัน doubleArray() รับ pointer ของ array และขนาด array
// ทำการคูณทุกตัวใน array ด้วย 2
void doubleArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        *(arr + i) = *(arr + i) * 2;   // เข้าถึงค่าใน array ด้วย pointer แล้วคูณ 2
    }
}

int main() {
    int a[] = {1, 2, 3, 4, 5};
    int size = 5;

    // แสดงค่าก่อนคูณ
    printf("Before: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    // เรียกใช้ฟังก์ชัน doubleArray
    doubleArray(a, size);

    // แสดงค่าหลังคูณ
    printf("After:  ");
    for (int i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}
//void doubleArray(int *arr, int size) : ฟังก์ชันนี้รับ pointer ของ array กับขนาด arrayในลูป for ใช้ *(arr + i) เพื่อเข้าถึงสมาชิกแต่ละตัวของ array ด้วย pointer แล้วคูณ 2

//ใน main() ก่อนเรียกใช้ doubleArray() พิมพ์ array เดิมออกมาหลังเรียกใช้ doubleArray() พิมพ์ array อีกครั้งจะเห็นค่าทุกตัวถูกคูณ 2
