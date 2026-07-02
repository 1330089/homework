#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    char name[50]; // 追加：名前を保存する変数
    int heads = 0;
    int tails = 0;

    // 追加：名前の入力と挨拶
    printf("Who are you?\n> ");
    scanf("%49s", name);
    printf("Hello, %s!\n", name);

    srand((unsigned int)time(NULL));

    printf("Tossing a coin...\n");

    for (int i = 1; i <= 3; i++) {
        if (rand() % 2 == 0) {
            printf("Round %d: Heads\n", i);
            heads++;
        } else {
            printf("Round %d: Tails\n", i);
            tails++;
        }
    }

    printf("Heads: %d, Tails: %d\n", heads, tails);

    return 0;
}