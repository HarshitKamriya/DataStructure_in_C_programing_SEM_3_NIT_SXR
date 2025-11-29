#include <stdio.h>

struct Student {
    char name[50];
    int id;
    int marks1;
    int marks2;
    int marks3;
};

int main() {
    struct Student s1 = {"Harshit", 1, 99, 98, 100};
    struct Student s2 = {"Prince", 2, 100, 100, 95};
    struct Student s3 = {"Dev", 3, 98, 97, 89};

    printf("The average of student1 is: %.2f\n", (s1.marks1 + s1.marks2 + s1.marks3) / 3.0);
    printf("The average of student2 is: %.2f\n", (s2.marks1 + s2.marks2 + s2.marks3) / 3.0);
    printf("The average of student3 is: %.2f\n", (s3.marks1 + s3.marks2 + s3.marks3) / 3.0);

    float classAverage = (s1.marks1 + s1.marks2 + s1.marks3 +
                          s2.marks1 + s2.marks2 + s2.marks3 +
                          s3.marks1 + s3.marks2 + s3.marks3) / 9.0;

    printf("The average of the class is: %.2f\n", classAverage);

    return 0;
}
