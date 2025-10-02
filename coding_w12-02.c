#include <stdio.h>

void swap(int *a, int *b) {
    int temp;       
    temp = *a;      
    *a = *b;        
    *b = temp;     
}

int main() {
    int a = 5, b = 10;   

    printf("Before swap: a = %d, b = %d\n", a, b);  

    swap(&a, &b);  

    printf("After  swap: a = %d, b = %d\n", a, b);   

    return 0;  
}
/*โปรแกรมนี้ประกาศตัวแปร a = 5 และ b = 10 จากนั้นเรียกใช้ฟังก์ชัน swap โดยส่งที่อยู่ของตัวแปร a และ b เข้าไปในฟังก์ชัน
ซึ่งใช้ pointer ชี้ไปที่ค่าของ a และ b แล้วทำการสลับค่าให้กัน หลังจากเรียก swap ค่าใน a จะกลายเป็น 10 และ b จะกลายเป็น 5 */