#include <stdio.h>

// ฟังก์ชัน swap ใช้ pointer ในการสลับค่า
void swap(int *a, int *b) {
    int temp;
    temp = *a;   // เก็บค่าของ a ไว้ใน temp
    *a = *b;     // เอาค่าของ b มาใส่ใน a
    *b = temp;   // เอาค่า temp (เดิมของ a) ไปใส่ใน b
}

int main() {
    int a = 5, b = 10;

    // แสดงค่าก่อนสลับ
    printf("Before swap: a = %d, b = %d\n", a, b);

    // เรียกใช้ฟังก์ชัน swap
    swap(&a, &b);

    // แสดงค่าหลังสลับ
    printf("After  swap: a = %d, b = %d\n", a, b);

    return 0;
}
