#include <stdio.h>

struct data {
    int no;
    char name[99];
    int e;
    int m;
};

int main(void)
{
    char fname[128];
    if (scanf("%127s", fname) != 1) return 0;

    // ファイルを開く
    FILE *fp = fopen(fname, "r");

    if (fp == NULL) {
        printf("NG\n");
        return 0;
    }

    struct data student;
    struct data best;

    int max_score = 0;
    int count = 0;

    // 合計点が最も高い学生を探す
    while (fscanf(fp, "%d %98s %d %d",
                  &student.no,
                  student.name,
                  &student.e,
                  &student.m) == 4) {

        int total = student.e + student.m;

        if (count == 0 || total > max_score) {
            max_score = total;
            best = student;
        }

        count++;
    }

    // 結果を出力する
    if (count == 0) {
        printf("EMPTY\n");
    }
    else {
        printf("%s %d\n", best.name, max_score);
    }

    fclose(fp);

    return 0;
}
