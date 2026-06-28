#include <stdio.h>

int main(void) {
    double score, max, min;
    int first = 1;
    printf("请输出学生成绩(输入负数结束): \n");

    while (1) {
        scanf("%lf", &score);
        if (score < 0) break;
        if (first) {
            max = min = score;
            first = 0;
        } else {
            if (score > max) max = score;
            if (score < min) min = score;
        }
    }
    if (first) {
        printf("未输入有效成绩\n");
    } else {
        printf("max: %g \n",max);
        printf("min: %g \n",min);
    }
    return 0;
}
