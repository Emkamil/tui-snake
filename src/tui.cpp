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

void renderGame(const GameState& game) {
    erase();
    //góra doł
    for (int x = 0; x<game.width; x++) {
        mvaddch(0, x, '#');
        mvaddch(game.height-1, x, '#');
    }
    //lewo prawo
    for (int y = 0; y < game.height; y++) {
        mvaddch(y, 0, '#');
        mvaddch(y, game.width-1, '#');
    }
    //jedzenie
    mvaddch(game.food.y, game.food.x, '*');
    //snake
    for (int i = 0; i < game.snake.body.size(); i++) {
        char symbol = ' ';
        if (i == 0){
            symbol = '@';
        } else symbol = 'o';
        mvaddch(game.snake.body[i].y, game.snake.body[i].x, symbol);

    }

    mvprintw(game.height, 0, "Wynik: %d", game.score);
    refresh();

}

void renderGameOver(const GameState& game){
    nodelay(stdscr, FALSE);

    int centerY = game.height /2;
    int centerX = (game.width /2) - 5;

    mvprintw(centerY-1, centerX, "GAME OVER");
    mvprintw(centerY, centerX-2, "Twoj wynik %d", game.score);
    mvprintw(centerY +2, centerX -8, "Nacisnij dowolny klawisz...");
    
    refresh();

    getch();
}