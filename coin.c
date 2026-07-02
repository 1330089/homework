#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int heads = 0;
    int tails = 0;

    // 乱数のシード（種）を現在の時刻で初期化
    srand((unsigned int)time(NULL));

    printf("Tossing a coin...\n");

    // 3回コイントスを行う
    for (int i = 1; i <= 3; i++) {
        // 0か1をランダムに生成 (0をHeads、1をTailsとする)
        if (rand() % 2 == 0) {
            printf("Round %d: Heads\n", i);
            heads++;
        } else {
            printf("Round %d: Tails\n", i);
            tails++;
        }
    }

    // 結果の集計を出力
    printf("Heads: %d, Tails: %d\n", heads, tails);

    return 0;
}