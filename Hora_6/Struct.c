#include <stdio.h>
#include <string.h>
#include <stdbool.h>

typedef struct{
    char name[50];
    int age;
    float gpa;
    bool isFullTime;
}Student;
 
void printStudent(Student student);

int main(){

     Student student1 = {"Spongebob", 30, 2.5, false};
     Student student2 = {"Patrick", 36, 1.0, false};
     Student student4 = {0};


    strcpy(student4.name, "Sandy");
    student4.age = 27;
    student4.gpa = 4.0;
    student4.isFullTime = true;

    printStudent(student1);
    printStudent(student2);
    printStudent(student4);

    return 0;
}

void printStudent(Student student){
    printf("%s\n", student.name);
    printf("%d\n", student.age);
    printf("%.2f\n", student.gpa);
    printf("%s\n", (student.isFullTime) ? "Yes" : "No");
    printf("\n");

}