#include <stdio.h>

int main() {

    int age = 0;

    if(age >= 18){
        printf("You're an adult\n");
    }
    else if(age < 0){
        printf("You haven't been born yet\n");
    }
    else if(age == 0){
        printf("You are a newborn\n");

    }
    else{
        printf("You're a child\n");
    }




    return 0;
}