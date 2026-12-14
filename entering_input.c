#include <stdio.h>
#include <string.h>

int main() {

    int x = 0;  // Safe initialization
    //int y;      // Declared, not initialized
    /* be sure to not use them before assing
    them a value */ 
    
    int age = 0;
    char grade = '\0'; // null character -> ASCII değeri 0 olan özel bir karakterdir.
    
    /*A null terminator (\0) is an invisible character that marks the 
    end of a string in memory so the computer knows where to stop reading.*/
    
    char name[50] = "";
    float gpa = 0.0f; // Number 0 is fine anyway
     
    // Note -> f it it's a float. f isn't needed for a double

    printf("Enter your age: ");
    scanf("%d", &age);
    
    printf("Enter your gpa: ");
    scanf("%f", &gpa);

    printf("Enter your grade: ");
    scanf(" %c", &grade); 
    // " %c" → Skips reading new line character

    printf("Enter your name: ");
    scanf("%s", name);
    // name dizi olduğu için adresin kendisidir

    //printf("Enter your full name: ");
    // scanf("%s", &name); scanf can't read any whitespaces
    //scanf boşluğu görünce okumayı bırakır


    // solution for this:
    getchar();
    printf("Enter your full name: ");
    fgets(name, sizeof(name), stdin); //file get string
    name[strlen(name) - 1] = '\0';
   
    //fgets scanf("%s") aksine boşlukları okuyabilir
    
    printf("%d\n", age);
    printf("%.2f\n", gpa);
    printf("%c\n", grade);
    printf("%s\n", name);
    printf("%s", name);

    
    /* & -> address of operator
    age → Dairenin içindeki eşya. */
    
    /*&age → Dairenin adresi. scanf kullanıcıdan aldığı değeri bellekteki 
    doğru yere yazmak zorunda. scanf -> adrese yeni değer yaz */
    
    return 0;

}


   
