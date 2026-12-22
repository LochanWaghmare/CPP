#include <graphics.h>
#include <conio.h>
#include <stdio.h>
#include <math.h>
#include <cmath>
#include <cstdlib>

void DDA(int x1, int y1, int x2, int y2)
{
    float dx, dy, steps, xInc, yInc;
    float x, y;
    int i;

    dx = x2 - x1;
    dy = y2 - y1;

    if (fabs(dx) > fabs(dy))
        steps = fabs(dx);
    else
        steps = fabs(dy);

    if (steps == 0)
    {
        putpixel(x1, y1, WHITE);
        return;
    }

    xInc = dx / steps;
    yInc = dy / steps;

    x = x1;
    y = y1;

    for (i = 0; i <= steps; i++)
    {
        putpixel((int)std::round(x), (int)std::round(y), WHITE);
        x = x + xInc;
        y = y + yInc;
    }
}

void Bresenham(int x1, int y1, int x2, int y2)
{
    int dx = std::abs(x2 - x1);
    int dy = -std::abs(y2 - y1);
    int sx = x1 < x2 ? 1 : -1;
    int sy = y1 < y2 ? 1 : -1;
    int error = dx + dy;
    int x = x1, y = y1;

    while (true)
    {
        putpixel(x, y, YELLOW);
        if (x == x2 && y == y2) break;
        int twiceError = 2 * error;
        if (twiceError >= dy)
        {
            error += dy;
            x += sx;
        }
        if (twiceError <= dx)
        {
            error += dx;
            y += sy;
        }
    }
}

int main()
{
    int gd = DETECT, gm;
    int choice;

    initgraph(&gd, &gm, "C:\\TC\\BGI");

    printf("\n===== LINE DRAWING ALGORITHMS =====\n");
    printf("\n1. DDA Line Drawing");
    printf("\n2. Bresenham Line Drawing");
    printf("\n3. Both Algorithms");
    printf("\n\nEnter your choice: ");
    scanf("%d", &choice);

    cleardevice();

    if (choice == 1)
    {
        DDA(150, 150, 450, 300);
        outtextxy(200, 330, "DDA Line Drawing Algorithm");
    }
    else if (choice == 2)
    {
        Bresenham(150, 150, 450, 300);
        outtextxy(180, 330, "Bresenham Line Drawing Algorithm");
    }
    else if (choice == 3)
    {
        DDA(100, 150, 300, 300);
        outtextxy(120, 320, "DDA");

        Bresenham(350, 150, 550, 300);
        outtextxy(390, 320, "Bresenham");
    }
    else
    {
        outtextxy(200, 200, "Invalid Choice");
    }

    getch();
    closegraph();

    return 0;
}
