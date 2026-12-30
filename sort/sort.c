#include "sort.h"
#include <stdlib.h>

/* 排序与稳定分组。在此实现接口，可添加 static 辅助函数。-2 表示尚未完成。 */

/* 08 听天由命。请自行实现 Fisher–Yates 洗牌。 */
void shuffle(int arr[], int n) {
    for (int last = n - 1; last > 0; --last) {
        int selected = rand() % (last + 1);
        int held = arr[last];
        arr[last] = arr[selected];
        arr[selected] = held;
    }
}

/* 13 谁在前面 */
int draw_order(const int y[], int n, int order[]) {
    return -2;
}
