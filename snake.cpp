
#include <graphics.h>
#include <conio.h>
#include <stdlib.h>
#include <stdio.h>
#include <time.h>
#include <vector>

using namespace std;

// Game settings
const int WIDTH = 350;
const int HEIGHT = 350;
const int BLOCK = 10;

// Snake position
int x1 = 30;
int y1 = 170;

// Direction
char direc = 'd';
char last = 'd';

// Game status
bool playing = true;

// Snake body
vector<int> snakex;
vector<int> snakey;

// Fruit position
int fruitx, fruity;

// Score
int score1 = 0;
char score[50];

// Generate fruit
void fruit() {
    fruitx = (rand() % 34 + 1) * BLOCK;
    fruity = (rand() % 33 + 1) * BLOCK;

    // Avoid spawning fruit inside snake
    bool valid = false;

    while (!valid) {
        valid = true;

        for (int i = 0; i < snakex.size(); i++) {
            if (fruitx == snakex[i] &&
                fruity == snakey[i]) {

                valid = false;
                break;
            }
        }

        if (!valid) {
            fruitx = (rand() % 34 + 1) * BLOCK;
            fruity = (rand() % 33 + 1) * BLOCK;
        }
    }
}

// Draw game objects
void graphic() {
    cleardevice();

    // Top border
    setcolor(GREEN);
    setfillstyle(SOLID_FILL, GREEN);
    bar(0, 0, WIDTH, 10);

    // Score
    sprintf(score, "SCORE : %d", score1);
    setcolor(WHITE);
    outtextxy(10, 0, score);

    // Draw fruit
    setcolor(RED);
    setfillstyle(SOLID_FILL, RED);
    bar(fruitx, fruity, fruitx + BLOCK, fruity + BLOCK);

    // Draw snake head
    setcolor(WHITE);
    setfillstyle(SOLID_FILL, WHITE);
    bar(x1, y1, x1 + BLOCK, y1 + BLOCK);

    // Draw snake body
    for (int i = 0; i < snakex.size(); i++) {
        bar(snakex[i], snakey[i],
            snakex[i] + BLOCK, snakey[i] + BLOCK);
    }
}

//Handle snake movement
void move() {

    if (kbhit()) {

        char key = getch();

        // Handle arrow keys
        if (key == 0 || key == 224) {

            key = getch();

            if (key == 72 && last != 's')
                direc = 'w';       // UP

            else if (key == 80 && last != 'w')
                direc = 's';       // DOWN

            else if (key == 75 && last != 'd')
                direc = 'a';       // LEFT

            else if (key == 77 && last != 'a')
                direc = 'd';       // RIGHT
        }

        // Handle WASD keys
        else {

            if ((key == 'w' || key == 'W') && last != 's')
                direc = 'w';

            else if ((key == 's' || key == 'S') && last != 'w')
                direc = 's';

            else if ((key == 'a' || key == 'A') && last != 'd')
                direc = 'a';

            else if ((key == 'd' || key == 'D') && last != 'a')
                direc = 'd';
        }
    }

    last = direc;

    if (direc == 'w')
        y1 -= BLOCK;

    else if (direc == 's')
        y1 += BLOCK;

    else if (direc == 'a')
        x1 -= BLOCK;

    else if (direc == 'd')
        x1 += BLOCK;
}


// Check collisions
void collision() {

    // Wall collision
    if (x1 < 0 || x1 >= WIDTH - BLOCK ||
        y1 < 10 || y1 >= HEIGHT - BLOCK) {

        playing = false;
        return;
    }

    // Self collision
    for (int i = 0; i < snakex.size(); i++) {

        if (x1 == snakex[i] &&
            y1 == snakey[i]) {

            playing = false;
            return;
        }
    }
}

// Update game
void update() {

    // Save old head position
    snakex.push_back(x1);
    snakey.push_back(y1);

    // Move snake
    move();

    // Check if fruit is eaten
    if (x1 == fruitx && y1 == fruity) {

        score1++;

        // Generate new fruit
        fruit();

    } 
    else {

        // Remove last body segment
        snakex.erase(snakex.begin());
        snakey.erase(snakey.begin());
    }

    // Check collisions
    collision();

    // Draw everything
    graphic();

    delay(120);
}

// Start game
void start() {

    srand(time(NULL));

    initwindow(WIDTH, HEIGHT, "Snake Game");

    // Initial snake body
    snakex.push_back(20);
    snakey.push_back(170);

    fruit();

    graphic();
}

// Main function
int main() {

    start();

    while (playing) {
        update();
    }

    // Game over screen
    cleardevice();

    setcolor(RED);
    settextstyle(DEFAULT_FONT, HORIZ_DIR, 2);

    outtextxy(90, 130, "GAME OVER");

    sprintf(score, "YOUR SCORE: %d", score1);

    setcolor(WHITE);
    outtextxy(85, 170, score);

    outtextxy(75, 220, "Press any key");

    getch();

    closegraph();

    return 0;
}
