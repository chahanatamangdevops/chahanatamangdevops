#include<stdio.h>
struct Student {
    char name[50];
    int age;
    
};
int main()
{
    struct Student s[2];
    s[0].age = 20;
    s[1].age = 22;
    printf("the age of student is: %d\n", s[0].age,s[1].age);
    
    return 0;
}