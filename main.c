#include <nds.h>
#include <stdio.h>
#include <string.h>

#define GAME_COUNT 8

static const char *games[GAME_COUNT] = {
    "Drive World",
    "Brookhaven City",
    "Blox Adventure",
    "Adote um Pet",
    "Misterio 2",
    "Portas",
    "Bed Wars",
    "Roube um Cartao"
};

static int selected = 0;
static int page = 0;
static int coins = 1000000;
static int speed_level = 1;
static int avatar_x = 8;
static int avatar_y = 10;

static void draw_home(void) {
    consoleClear();
    iprintf("\\x1b[1;1H MARCELO WORLD");
    iprintf("\\x1b[2;1H------------------------------");
    iprintf("\\x1b[3;1H Perfil: Marcelo");
    iprintf("\\x1b[4;1H ◈ %d D$", coins);
    iprintf("\\x1b[5;1H------------------------------");
    iprintf("\\x1b[6;1H PESQUISAR JOGOS");
    iprintf("\\x1b[7;1H (A busca por texto sera");
    iprintf("\\x1b[8;1H  adicionada numa proxima versao)");
    iprintf("\\x1b[10;1H JOGOS");
    for (int i = 0; i < GAME_COUNT; i++) {
        iprintf("\\x1b[%d;2H%s %s", 11 + i,
                (i == selected ? ">" : " "), games[i]);
    }
    iprintf("\\x1b[20;1H Cima/Baixo: escolher");
    iprintf("\\x1b[21;1H A: abrir  START: cidade");
    iprintf("\\x1b[22;1H B: perfil/voltar");
}

static void draw_game(void) {
    consoleClear();
    iprintf("\\x1b[1;1H MARCELO WORLD - JOGO");
    iprintf("\\x1b[2;1H------------------------------");
    iprintf("\\x1b[4;1H %s", games[selected]);
    iprintf("\\x1b[6;1H Esta e uma tela inicial");
    iprintf("\\x1b[7;1H de demonstracao do jogo.");
    iprintf("\\x1b[9;1H Personagem: Marcelo");
    iprintf("\\x1b[10;1H Speed nivel: %d", speed_level);
    iprintf("\\x1b[12;1H Use o direcional para");
    iprintf("\\x1b[13;1H mover o personagem:");
    iprintf("\\x1b[15;1H       [ M ]");
    iprintf("\\x1b[17;1H Posicao: %d, %d", avatar_x, avatar_y);
    iprintf("\\x1b[19;1H A: melhorar Speed (teste)");
    iprintf("\\x1b[20;1H B: voltar ao menu");
}

static void draw_profile(void) {
    consoleClear();
    iprintf("\\x1b[1;1H PERFIL");
    iprintf("\\x1b[2;1H------------------------------");
    iprintf("\\x1b[4;1H Nome: Marcelo");
    iprintf("\\x1b[5;1H Nivel: 1");
    iprintf("\\x1b[6;1H Carteira: %d D$", coins);
    iprintf("\\x1b[7;1H Speed: nivel %d", speed_level);
    iprintf("\\x1b[10;1H B: voltar");
}

int main(void) {
    consoleDemoInit();

    int screen = 0; // 0 menu, 1 jogo, 2 perfil
    draw_home();

    while (1) {
        scanKeys();
        u32 down = keysDown();
        u32 held = keysHeld();

        if (screen == 0) {
            if (down & KEY_UP) selected = (selected + GAME_COUNT - 1) % GAME_COUNT;
            if (down & KEY_DOWN) selected = (selected + 1) % GAME_COUNT;
            if (down & KEY_A) { screen = 1; draw_game(); }
            if (down & KEY_START) { screen = 1; selected = 0; draw_game(); }
            if (down & KEY_B) { screen = 2; draw_profile(); }
            if (down & KEY_X) { screen = 2; draw_profile(); }
            if (down & (KEY_UP | KEY_DOWN)) draw_home();
        } else if (screen == 1) {
            if (held & KEY_LEFT) avatar_x--;
            if (held & KEY_RIGHT) avatar_x++;
            if (held & KEY_UP) avatar_y--;
            if (held & KEY_DOWN) avatar_y++;
            if (down & KEY_A) { speed_level++; if (speed_level > 5) speed_level = 1; }
            if (down & KEY_B) { screen = 0; draw_home(); }
            if (down & (KEY_A | KEY_LEFT | KEY_RIGHT | KEY_UP | KEY_DOWN)) draw_game();
        } else {
            if (down & KEY_B) { screen = 0; draw_home(); }
        }

        swiWaitForVBlank();
    }
    return 0;
}
