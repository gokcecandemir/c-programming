#include <stdio.h>

int main(){
    
int age;

scanf("%d", &age);
printf("Age: %d", age);

char name[50];
/* 49 karakter metin + 1 karakter 
'\0' (bitiş işareti) = toplam 50 yer*/
scanf("%49s", name);
/*aşmayı önlemek için
 en fazla 49 karakter oku(son 1 yer '\0' için)*/

fgets(name, sizeof(name), stdin);
// fgets boşlukları okuyabilir

char c = getchar();

int x;       // Declaration
int y = 10;  // Initialization
x = 5;       // Assignment






 return 0;
}

