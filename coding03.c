#include <stdio.h>   // เรียกใช้ไลบรารีมาตรฐานสำหรับ input/output เช่น printf, scanf

int main() {
    int level;   // ประกาศตัวแปรจำนวนเต็ม เอาไว้เก็บค่าระดับที่ผู้ใช้กรอก

    // ขอให้ผู้ใช้กรอกค่าระดับ (ต้องเป็นตัวเลข 1–4)
    printf("Enter level (1-4): ");
    scanf("%d", &level);   // รับค่าที่กรอกมาแล้วเก็บไว้ใน level

    // ตรวจสอบค่าที่ผู้ใช้กรอก ว่าอยู่ในช่วง 1–4 หรือไม่
    if (level < 1) {
        // ถ้าต่ำกว่า 1 ให้แจ้งว่าเป็นค่าผิดพลาด
        printf("Error: Level below 1 is not allowed.\n");
    } else if (level > 4) {
        // ถ้ามากกว่า 4 ก็ถือว่าผิดพลาดเหมือนกัน
        printf("Error: Level above 4 is not allowed.\n");
    } else {
        // ถ้าค่าอยู่ในช่วงที่ถูกต้อง (1–4) ก็ใช้ switch ตรวจว่าเป็น level ไหน
        switch (level) {
            case 1:   // ถ้า level = 1
                printf("Level 1: Beginner\n");
                break;
            case 2:   // ถ้า level = 2
                printf("Level 2: Intermediate\n");
                break;
            case 3:   // ถ้า level = 3
                printf("Level 3: Advanced\n");
                break;
            case 4:   // ถ้า level = 4
                printf("Level 4: Expert\n");
                break;
        }
    }

    return 0;   // จบการทำงานของโปรแกรม
}
