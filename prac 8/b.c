#include <stdio.h>
//Abhijeet Chakraborty
//ERP ID - RU-25-10041
void swap(int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x, y;

    scanf("%d %d", &x, &y);

    swap(&x, &y);

    printf("%d %d", x, y);

    return 0;
}
//Ouutput -
// PS C:\Users\ASUS-PC\Downloads\Practical 8> cd "c:\Users\ASUS-PC\Downloads\Practical 8\" ; if ($?) { gcc Two2.c -o Two2 } ; if ($?) { .\Two2 }
// 5 2
// 2 5
// PS C:\Users\ASUS-PC\Downloads\Practical 8>