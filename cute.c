#include <stdio.h>
#include <windows.h>

// 콘솔 색 변경 (ANSI Escape Code)
void color(int c) {
    printf("\033[38;5;%dm", c);
}

// 화면 지우기
void clear() {
    system("cls");
}

int main() {
    int colors[] = {196, 202, 208, 214, 220, 190, 46, 51, 39, 33, 21, 57, 93, 129, 165, 201};
    int frame = 0;

    // 띵동 효과
    printf("\n\n");
    printf("          🎵 띵동~ 띵동~ 🎵\n");
    printf("     ✨ 귀여운 곰돌이가 찾아옵니다... ✨\n");
    Sleep(1500);

    while (1) {
        clear();
        color(colors[frame % 16]);

        // 🔥 큰 곰돌이 + 움직임
        if (frame % 2 == 0) {
            printf("\n");
            printf("                ʕ •̫͡• ʔ✨\n");
            printf("           ┏(＾0＾)┛  ┗(＾0＾)┓\n");
            printf("                /￣￣￣￣￣￣￣￣/\n");
            printf("               /   HELLO NOEL!  /\n");
            printf("              /________________/\n");
        } else {
            printf("\n");
            printf("               ✨ʕ •ᴥ•ʔ ✨\n");
            printf("          ┏(＾▽＾)┛   ┗(＾▽＾)┓\n");
            printf("                /￣￣￣￣￣￣￣￣/\n");
            printf("               /   HAVE A NICE  /\n");
            printf("              /      CODING!   /\n");
            printf("             /________________/\n");
        }

        color(15);
        printf("\n        🍪 쿠키도 줄게!  ⊂(･ω･*⊂)\n");
        printf("      🌈 색깔은 계속 바뀌는 중... 🌈\n");
        printf("      🎵 띵동~ 환영합니다 🎵\n");

        frame++;
        Sleep(200);
    }

    return 0;
}
