#include <types.hpp>
#include <ncurses.h>

void initBoard() {
    initscr();
    cbreak();   // wyłączenie bufor linii
    noecho();   
    curs_set(0); //ukryty kursor
    keypad(stdscr, TRUE); //obsluga strzalek
    nodelay(stdscr, TRUE);
}

void closeBoard() {
    endwin();
}

void handleInput(GameState& game) {
    int ch = getch();
    switch(ch) {
        case KEY_UP:
        case 'w':
        case 'W':
            if (game.snake.dir != Direction::DOWN) {
                game.snake.dir = Direction::UP;
            }
            break;
        case KEY_DOWN:
        case 's':
        case 'S':
            if (game.snake.dir != Direction::UP) {
                game.snake.dir = Direction::DOWN;
            }
            break;

        case KEY_LEFT:
        case 'a':
        case 'A':
            if (game.snake.dir != Direction::RIGHT) {
                game.snake.dir = Direction::LEFT;
            }
            break;

        case KEY_RIGHT:
        case 'd':
        case 'D':
            if (game.snake.dir != Direction::LEFT) {
                game.snake.dir = Direction::RIGHT;
            }
            break;

        case 'q':
        case 'Q':
            game.gameOver = true;
            break;
        }
}