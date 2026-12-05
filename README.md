#include <stdio.h>

struct myStructure {
    int my_num;
    char my_name[100];
};

int main()
{
    struct myStructure u1;
    u1.my_num = 37;
    u1.my_name[0] = '\0';

    printf("My name is %s \n My roll number is %d", u1.my_name, u1.my_num);
    return 0;
}
