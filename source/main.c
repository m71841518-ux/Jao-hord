#include <nds.h>

int main(void) {
    consoleDemoInit();

    iprintf("MARCELO WORLD!\n");
    iprintf("Meu primeiro jogo para Nintendo DS!");

    while (1) {
        swiWaitForVBlank();
    }

    return 0;
}
