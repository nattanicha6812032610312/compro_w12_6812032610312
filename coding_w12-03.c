#include <stdio.h>

void doubleArray(int *arr, int size) {
    for(int i = 0; i < size; i++) {
        *(arr + i) = *(arr + i) * 2;  
    }
}

int main() {
    int a[] = {1, 2, 3, 4, 5};
    int size = 5;

    printf("Before: ");
    for(int i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    doubleArray(a, size);  

    printf("After : ");
    for(int i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}
/*โปรแกรมนี้ประกาศอาร์เรย์ a ที่มีค่า {1,2,3,4,5} แล้วส่งไปยังฟังก์ชัน doubleArray เพื่อคูณค่าทุกตัวด้วย 2 ผลลัพธ์ที่ได้คือก่อนคูณเป็น 1 2 3 4 5 และหลังคูณเป็น 2 4 6 8 10*/