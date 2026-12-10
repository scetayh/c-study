#include <stdio.h>
#include <stdlib.h>
#include <math.h>

typedef struct {
    int id;
    int score;
    int member;
    double average;
} Group;

int cmp(const void *a, const void *b) {
    const Group *ga = (const Group *)a;
    const Group *gb = (const Group *)b;

    if (ga->average != gb->average) {
        return ga->average > gb->average ? 1 : -1;
    }

    return ga->id - gb->id;
}

int main() {
    int n;
    double r;
    scanf("%d %lf", &n, &r);

    Group groups[n];

    for (int i = 0; i < n; i++) {
        int score, member;
        scanf("%d %d", &score, &member);

        groups[i].id = i + 1;
        groups[i].score = score;
        groups[i].member = member;
        groups[i].average = (double)score / member;
    }

    qsort(groups, n, sizeof(Group), cmp);

    for (int i = 0; i < ceil(n * r); i++) {
        printf(
            "%d %d %d %.2lf\n",
            groups[i].id,
            groups[i].score,
            groups[i].member,
            groups[i].average
        );
    }
}