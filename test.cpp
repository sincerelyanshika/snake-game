#include <graphics.h>
#include <conio.h>

int main() {
    int gd = DETECT, gm;

    initgraph(&gd, &gm, "");

    circle(250, 200, 100);
    rectangle(100, 100, 400, 300);

    getch();
    closegraph();

    return 0;
}