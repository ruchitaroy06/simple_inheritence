#include <stdio.h>

class student
{
    int roll;
    char name[20];
    int age;
    float marks;
    float attendence;

public:
    student();
    void input();
    void output();
};

student::student()
{
    roll = 0;
    age = 0;
    marks = 0.0;
    attendence = 0.0;
}

void student::input()
{
    printf("Enter Roll number: ");
    scanf("%d", &roll);

    printf("Enter Student name: ");
    scanf("%s", name);

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter Marks: ");
    scanf("%f", &marks);

    printf("Enter attendence: ");
    scanf("%f", &attendence);
}

void student::output()
{
    printf("\nOutput details....");
    printf("\nRoll number is: %d\n", roll);
    printf("Student name is: %s\n", name);
    printf("Student age is: %d\n", age);
    printf("Marks obtained: %.2f\n", marks);
    printf("Attendence: %.2f\n", attendence);
}

class B1 : public student
{
};

int main()
{
  B1 s;
  s.input();
  s.output();
  return 0;
}

