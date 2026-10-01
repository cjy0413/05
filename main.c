#include <stdio.h>

int main(void) {
    int answer = 59; // 정답 숫자를 59로 지정해 둡니다[cite: 24].
    int guess;
    int trials = 0; // 시도 횟수를 세기 위한 변수입니다[cite: 24].

    // do-while 문을 통해 정답을 맞출 때까지 입력을 계속 반복합니다[cite: 24].
    do {
        printf("Guess a number : ");
        scanf("%d", &guess);
        trials++; // 한 번 입력할 때마다 시도 횟수를 1씩 증가시킵니다[cite: 24].

        // 입력한 숫자가 정답보다 큰지, 작은지 비교하여 힌트를 출력합니다[cite: 24].
        if (guess > answer) {
            printf("high!\n");
        } else if (guess < answer) {
            printf("low!\n");
        }
    } while (guess != answer); // 정답과 다르면 루프를 반복하고, 같으면 빠져나옵니다[cite: 24].

    // 정답을 맞추면 축하 메시지와 함께 총 시도 횟수를 출력합니다[cite: 24].
    printf("Congratulation! trials: %d\n", trials);

    return 0;
}