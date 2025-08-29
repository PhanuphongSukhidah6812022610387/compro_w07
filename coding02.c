#include <stdio.h>   // เรียกใช้ไลบรารีมาตรฐานสำหรับ input/output

int main() {
    int x, y;   // ประกาศตัวแปรจำนวนเต็ม 2 ตัว เอาไว้เก็บค่าของ x และ y

    // ขอให้ผู้ใช้กรอกค่า x
    printf("Enter value for x: ");
    scanf("%d", &x);   // รับค่าที่กรอกแล้วเก็บไว้ในตัวแปร x

    // ขอให้ผู้ใช้กรอกค่า y
    printf("Enter value for y: ");
    scanf("%d", &y);   // รับค่าที่กรอกแล้วเก็บไว้ในตัวแปร y

    // เช็คแล้วเปรียบเทียบค่าของ x และ y
    if (x > y) {
        // ถ้า x มากกว่า y
        printf("x is greater than y\n");
    } else if (x < y) {
        // ถ้า x น้อยกว่า y
        printf("x is less than y\n");
    } else {
        // ถ้า x เท่ากับ y
        printf("x is equal to y\n");
    }

    return 0;   // จบการทำงานของโปรแกรม
}
