#include <stdio.h>

struct Student {
    int id;
    char name[100];
    int rollno;
    int marks;
};

void init(struct Student *s, int new_id, const char *new_name, int new_rollno, int new_marks) {
    if (!s) return;
    s->id = new_id;
    snprintf(s->name, sizeof(s->name), "%s", new_name ? new_name : "");
    s->rollno = new_rollno;
    s->marks = new_marks;
}

void display(const struct Student *s) {
    if (!s) return;
    printf("************STUDENT ADMISSION DETAILS**********\n");
    printf("Your StudentID is: %d\n", s->id);
    printf("Your Full Name is: %s\n", s->name);
    printf("Your RollNo is: %d\n", s->rollno);
    printf("Your Obtained Marks are: %d\n", s->marks);
}

int main(void) {
    struct Student s1;
    init(&s1, 101, "Ashlesh Wadhai", 18, 90);
    display(&s1);
    return 0;
}