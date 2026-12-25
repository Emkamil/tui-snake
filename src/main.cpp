#include <types.hpp>

GameState game;

int main() {
    while (!game.gameOver) {
        game.gameOver=1;
    }
    return 0;
}