#include <stdio.h>

void scan_info(int *num, int *course, int *score) {
    scanf("%d %d %d", &num, &course, &score);
}

int main() {
    int n;
    scanf("%d", &n);

    struct Student {
        int num;
        int course;
        int score;
    } students[n];

    int num, course, score;

    for (int i = 0; i < n; i++) {
        scan_info(&num, &course, &score);

        students[i].num = num;
        students[i].course = course;
        students[i].score = score;
    }

    scan_info(&num, &course, &score);
}