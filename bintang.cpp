//bagian Rangga
#include <ncurses/curses.h>
#include <cstdlib>
#include <ctime>
int main() {
    initscr();
    noecho();
    srand(time(0));
// ==================== BAGIAN RANGGA ====================
// Lima bintang dengan posisi dan gerak jatuh acak
int barisBintang[5], kolomBintang[5];

for (int i = 0; i < 5; i++) {
    barisBintang[i] = rand() % 32;
    kolomBintang[i] = rand() % 40 + 25;
}
// ==================== BAGIAN RANGGA ====================
// Gerak jatuh bintang dan reset posisi acak
if (++hitunganFrame == 15) {
    hitunganFrame = 0;
    for (int i = 0; i < 5; i++) {
        if (++barisBintang[i] >= posisiBaris &&
            kolomBintang[i] >= posisiKolom &&
            kolomBintang[i] <= posisiKolom + 7) {
            score++;
            barisBintang[i] = rand() % 10;
            kolomBintang[i] = rand() % 40 + 25;
        }
        else if (barisBintang[i] >= 34) {
            barisBintang[i] = rand() % 10;
            kolomBintang[i] = rand() % 40 + 25;
        }
    }
}
// ==================== BAGIAN RANGGA ====================
// Menampilkan bintang
for (int i = 0; i < 5; i++) {
    wattron(arena, COLOR_PAIR(3));
    mvwprintw(arena, barisBintang[i], kolomBintang[i], "*");
    wattroff(arena, COLOR_PAIR(3));
}
        refresh();
        napms(200);
    }
    endwin();
    return 0;
}
