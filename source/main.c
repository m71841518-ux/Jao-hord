#include <nds.h>
#include <stdio.h>

int main(void) {
    consoleDemoInit();

    printf("MARCELO WORLD!\n");
    printf("Meu primeiro jogo para Nintendo DS!");

    while (1) {
        swiWaitForVBlank();
    }

    return 0;
}
