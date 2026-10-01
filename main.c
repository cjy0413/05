#include <stdio.h>

int main(void) {
    int num;
    int sum = 0; // 더하기 결과를 저장할 변수를 선언하고 0으로 초기화합니다[cite: 94].

    printf("Input a number: ");
    scanf("%d", &num);

    // i를 1부터 입력받은 숫자(num)까지 증가시키며 반복합니다[cite: 94].
    for (int i = 1; i <= num; i++) {
        sum += i; // sum에 i 값을 계속 더해줍니다[cite: 94].
    }

    printf("The result is %d\n", sum);

    return 0;
}