
#include <stdio.h>
#include <stdlib.h>

#define MAXLEN (20 + 1)

typedef struct {
    int id;
    char name[MAXLEN];
    int score[3];
    int average;
} Student;

int cmp(const void *a, const void *b) { // `qsort` requires a function with
                                        // such a prototype
    const Student *sa = (const Student *)a;
    const Student *sb = (const Student *)b;

    if (sa->average != sb->average) {
        return sb->average - sa->average;   // descending
    }

    return sa->id - sb->id; // ascending
}

int main() {
    int n;
    scanf("%d", &n);

    Student students[50];

    for (int i = 0; i < n; i++) {
        scanf(
            "%d %20s %d %d %d",
            &students[i].id,
            students[i].name,
            &students[i].score[0],
            &students[i].score[1],
            &students[i].score[2]
        );

        students[i].average = (
            (
                students[i].score[0] +
                students[i].score[1] +
                students[i].score[2] +
                1
            ) / 3
        );
    }

    qsort(students, n, sizeof(Student), cmp);

    for (int i = 0; i < n; i++) {
        printf(
            "%d %s %d %d %d %d\n",
            students[i].id,
            students[i].name,
            students[i].score[0],
            students[i].score[1],
            students[i].score[2],
            students[i].average
        );
    }
}