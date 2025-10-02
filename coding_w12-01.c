#include <stdio.h>
int main() {
    int x = 10;      
    int *ptr;        
    ptr = &x;        

    printf("Before: x = %d\n", x);  

    *ptr = 20;       
    printf("After : x = %d\n", x);  
    return 0;
}
/*โปรแกรมนี้สร้างตัวแปร x เริ่มต้นเป็น 10 แล้วใช้ตัวชี้ (pointer) ที่ชื่อ ptr ชี้ไปที่ตัวแปร x 
จากนั้นแสดงค่าของ x ก่อนเปลี่ยนคือ 10 แล้วใช้ *ptr = 20; 
เพื่อแก้ค่า x ผ่าน pointer ทำให้ค่า x กลายเป็น 20 สุดท้ายแสดงค่าหลังเปลี่ยนเป็น 20 */