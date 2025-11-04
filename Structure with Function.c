#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

void display(struct Student s) {
    printf("Roll: %d\tName: %s\tMarks: %.2f\n", s.roll, s.name, s.marks);
}

int main() {
    struct Student s1 = {101, "Navya", 89.5};
    display(s1);
    return 0;
}
