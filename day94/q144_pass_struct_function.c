#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

void printStudent(struct Student st) {
    printf("Name: %s\n", st.name);
    printf("Roll No: %d\n", st.roll_no);
    printf("Marks: %.2f\n", st.marks);
}

int main() {
    struct Student s1;

    printf("Enter name, roll no, and marks: ");
    scanf("%s %d %f", s1.name, &s1.roll_no, &s1.marks);

    printf("\n--- Student Info ---\n");
    printStudent(s1);

    return 0;
}
