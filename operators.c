#include <stdio.h>

int main(){

int x = 10;
int y = 3;
int z = 0;

//z = x + y;
//z = x - y;
//z = x * y;
//z = x / y; we actually get zero.
// in can't store decimal portions.
// if z were a floating point number,
// we'd also need to change the format specicfier
// if we're dividing by an int, we can't 
//retain that decimal portion
// change y to be a floating point number
//z = x / y;
//z = x % y;

//increment - decrement operator
//x++;
//x--;

//augment assignment operators

//x = x + 2;
//x+=8;

//x = x - 8;
//x-=8;

//x = x * 2;
//x *=2;

//x = x / 2;
//x/=2;

printf("%d\n", x);
  
// const (sabit)

const int MAX = 100;
//MAX = 200; #Hata


return 0;
}

