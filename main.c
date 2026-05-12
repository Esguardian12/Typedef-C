#include <stdio.h>

typedef int Number;
typedef char String[50];
//typedef char* String;      // * <- This is a pointer.
typedef char Initials[3];

int main(){

    // typedef = reserved keyword that gives an existing datatype a "nickname"
    //           Helps simplify complex types and improves code readability

    //           typedef existing_type new_name;

    int x = 3;      // you can rename int to Number and it will still run likethis -> Number x = 3;
    int y = 4;
    int z = x + y;

//    String name = "Bro Code";        <- this is for char* String

    char user1[] = "BC";
    char user2[] = "SS";
    char user3[] = "PS";
    char user4[] = "ST";

    Initials user5 = "BC";         // It works the same for chat and Initials but you need to initialize it first.
    Initials user6 = "BC";
    Initials user7 = "BC";
    Initials user8 = "BC";


    printf("%d\n", z);
//    printf("%s\n", name);         <- this is for char* String
    printf("%s\n", user1);
    printf("%s\n", user2);
    printf("%s\n", user3);
    printf("%s\n", user4);

    printf("%s\n", user1);
    printf("%s\n", user2);
    printf("%s\n", user3);
    printf("%s\n", user4);

    return 0;
}