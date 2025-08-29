#include <stdio.h>   // ใช้สำหรับ printf และ scanf

int main() {
    int level;   // ตัวแปรเก็บระดับสมาชิกที่ผู้ใช้กรอก

    // ให้ผู้ใช้กรอกระดับสมาชิก
    printf("Enter membership level (1-4): ");
    scanf("%d", &level);   // รับค่าที่กรอกมาเก็บไว้ใน level

    // ก่อนอื่นเช็คก่อนว่าค่าที่กรอกมาถูกต้องไหม (ต้องเป็น 1-4 เท่านั้น)
    if (level < 1 || level > 4) {
        // ถ้าไม่ใช่ 1-4 แสดงข้อความว่าไม่ถูกต้อง
        printf("Invalid membership level\n");
    } else {
        // ถ้าอยู่ในช่วง 1-4 ให้ใช้ switch-case แสดงสิทธิประโยชน์ของแต่ละระดับ
        switch(level) {
            case 1:   // ถ้าเป็นสมาชิกระดับ 1
                printf("Silver: 5%% discount\n");
                break;
            case 2:   // ถ้าเป็นสมาชิกระดับ 2
                printf("Gold: 10%% discount + Reward points\n");
                break;
            case 3:   // ถ้าเป็นสมาชิกระดับ 3
                printf("Platinum: 15%% discount + Reward points + Birthday gift\n");
                break;
            case 4:   // ถ้าเป็นสมาชิกระดับ 4
                printf("Diamond: All benefits + VIP events\n");
                break;
        }
    }

    return 0;   // จบการทำงานของโปรแกรม
}
