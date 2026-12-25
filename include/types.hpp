#include <vector>

enum class Direction {
    UP, DOWN, LEFT, RIGHT
};

struct Point {
    int x = 0;
    int y = 0;

    bool operator==(const Point& other) const {
        return x == other.x && y == other.y;
    }
};

struct Snake {
    std::vector<Point> body;
    Direction dir = Direction::RIGHT;
};

struct GameState {
    Snake snake;
    Point food;
    int width = 40;
    int height = 20;
    int score = 0;
    bool gameOver = false;
};