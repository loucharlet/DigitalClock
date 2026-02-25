#include "clock.h"
#include <stdio.h>

#define PINK  "\033[38;5;205m"
#define RESET "\033[0m"

int main(void)
{
    printf("\n\n");
    printf("       ⡾⠲⠶⣤⣀⣠⣤⣤");
    printf(PINK "⣤⡿⠛⠿" RESET);
    printf("⡴⠾⠛⢻⡆\n");
    printf("      ⣼⠁⠀⠀⠀⠉⠁⠀");
    printf(PINK "⢀⣿⠐⡿⣿⠿⣶⣤⣤⣷⡀\n" RESET);
    printf("      ⢹⡶⠀⠀⠀⠀⠀⠀");
    printf(PINK "⠈⢯⣡⣿⣿⣀⣸⣿⣦⢓⡟\n" RESET);
    printf("     ⢀⡿⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀");
    printf(PINK "⠈⠉⠹⣍⣭⣾⠁\n" RESET);
    printf("    ⣀⣸⣇⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢀⣸⣷⣤⡀\n");
    printf("  ⠈⠉⠹⣏⡁⠀ ⢸⣿⠀⠀   ⠀⠀⠀⣿⠆⠀⢀⣸⣇⣀\n");
    printf("   ⠐⠋⢻⣅⣄⢀⣀⣀⡀⠀ ");
    printf(PINK "⠯⠽" RESET);
    printf("  ⢀⣀⣀⡀⠀⣤⣿⠀⠉\n");
    printf("    ⠴⠛⠙⣳⠋⠉⠉⠙⣆⠀⠀ ⢰⡟⠉⠈⠙⢷⠟⠉⠙⠂\n");
    printf("        ⢻⣄⣠⣤⣴⠟⠛⠛⠛⢧⣤⣤⣀⡾⠁\n");

    printf(PINK "  ｡ﾟﾟ･｡･ﾟﾟ｡\n" RESET);
    printf(PINK "  ﾟ。 " RESET);
    printf("MY DIGITAL CLOCK\n");
    printf(PINK "  　ﾟ･｡･ﾟ\n\n" RESET);

    printf(PINK "⊹₊˚‧︵‿₊୨ᰔ୧₊‿︵‧˚₊⊹\n\n" RESET);
    clock_start();
    return (0);
}