#include <graphics.h>
#include <math.h>

// =========================================================
// ثوابت ودوال مؤمن عبدالله عبدالكريم السلمان (الواجهات)
// =========================================================
#define PI      3.14159265f
#define SCALE   32.5f
#define GROUND  205.0f

float PY(float m) { return GROUND - m * SCALE; }

void box(float ox, float mx0, float my0, float mx1, float my1)
{
    int x0 = (int)(ox + mx0 * SCALE), x1 = (int)(ox + mx1 * SCALE);
    int y0 = (int)PY(my1),            y1 = (int)PY(my0);

    setfillstyle(SOLID_FILL, BLACK);
    bar(x0, y0, x1, y1);
    setcolor(WHITE);
    rectangle(x0, y0, x1, y1);
}

void archWindow(float ox, float mx, float mBottom, float mw, float mh)
{
    int x = (int)(ox + mx * SCALE), yb = (int)PY(mBottom);
    int w = (int)(mw * SCALE), h = (int)(mh * SCALE);
    int r = w / 2, cx = x + r, yc = yb - h + r;

    setfillstyle(SOLID_FILL, BLACK);
    bar(x, yc, x + w, yb);
    pieslice(cx, yc, 0, 180, r);

    setcolor(WHITE);
    arc(cx, yc, 0, 180, r);
    line(x, yc, x, yb);
    line(x + w, yc, x + w, yb);
    line(x, yb, x + w, yb);

    line(cx, yb, cx, yc - r);
    line(x, yc, x + w, yc);
    line(x, (int)(yb - h * 0.45f), x + w, (int)(yb - h * 0.45f));
}

void squareWindow(float ox, float mx, float mBottom, float mw, float mh)
{
    int x0 = (int)(ox + mx * SCALE), x1 = (int)(x0 + mw * SCALE);
    int y1 = (int)PY(mBottom),       y0 = (int)(y1 - mh * SCALE);

    setfillstyle(SOLID_FILL, BLACK);
    bar(x0, y0, x1, y1);
    setcolor(WHITE);
    rectangle(x0, y0, x1, y1);
    line((x0 + x1) / 2, y0, (x0 + x1) / 2, y1);
    line(x0, (y0 + y1) / 2, x1, (y0 + y1) / 2);
}

void door(float ox, float mx, float mw, float mh)
{
    int x = (int)(ox + mx * SCALE), w = (int)(mw * SCALE), h = (int)(mh * SCALE);
    int yb = (int)PY(0.75f);
    int r = w / 2, cx = x + r, yc = yb - h + r;
    int i;

    setfillstyle(SOLID_FILL, BLACK);
    bar(x, yc, x + w, yb);
    pieslice(cx, yc, 0, 180, r);

    setcolor(WHITE);
    arc(cx, yc, 0, 180, r);
    line(x, yc, x, yb);
    line(x + w, yc, x + w, yb);
    line(x, yb, x + w, yb);

    line(cx, yb, cx, yc);
    for (i = 1; i <= 3; i++) {
        int py = (int)(yb - i * (h - w / 2.0f) / 4.0f);
        line(x, py, x + w, py);
    }
    for (i = 1; i <= 3; i++) {
        int sy = (int)PY(0.75f - i * 0.25f);
        line(x - i * 4, sy, x + w + i * 4, sy);
    }
}

void levelMark(float xl, float m, const char *label)
{
    int y = (int)PY(m);
    setcolor(WHITE);
    line((int)(xl + 2), y, (int)(xl + 48), y);
    line((int)(xl + 30), y - 9, (int)(xl + 44), y - 9);
    line((int)(xl + 44), y - 9, (int)(xl + 37), y);
    line((int)(xl + 37), y, (int)(xl + 30), y - 9);
    outtextxy((int)(xl + 3), y + 4, (char*)label);
}

void sideElevation(void)
{
    float ox = 52;

    box(ox, 0.00f, 0.0f, 13.93f, 4.75f);
    box(ox, 3.86f, 0.0f,  6.38f, 6.00f);

    setcolor(WHITE);
    line((int)(ox + 13.93f * SCALE), (int)PY(1.75f), (int)(ox + 15.20f * SCALE), (int)PY(0.55f));
    line((int)(ox + 15.20f * SCALE), (int)PY(0.55f), (int)(ox + 15.20f * SCALE), (int)PY(0.0f));

    archWindow  (ox, 1.20f, 1.75f, 1.80f, 1.25f);
    archWindow  (ox, 4.97f, 3.00f, 0.96f, 2.00f);
    squareWindow(ox, 6.76f, 2.10f, 0.75f, 0.80f);
    archWindow  (ox, 9.86f, 1.75f, 1.94f, 1.25f);
    door        (ox, 5.07f, 1.00f, 2.00f);

    setcolor(WHITE);
    line(50, (int)GROUND, 550, (int)GROUND);

    levelMark(0, 6.00f, "+6.00");
    levelMark(0, 3.75f, "+3.75");
    levelMark(0, 0.75f, "+0.75");
    levelMark(0, 0.00f, "+0.00");
    outtextxy(200, 215, (char*)"Side Elevation  1:100");
}

void frontElevation(void)
{
    float ox = 690;

    box(ox, 0.00f, 0.0f,  5.76f, 6.00f);
    box(ox, 2.31f, 0.0f, 11.70f, 4.75f);
    box(ox, 8.45f, 0.0f, 11.70f, 1.25f);

    archWindow(ox, 3.70f, 1.75f, 2.00f, 1.25f);
    archWindow(ox, 8.90f, 1.75f, 1.90f, 1.25f);
    door      (ox, 7.00f, 1.10f, 2.00f);

    setcolor(WHITE);
    line(640, (int)GROUND, 1150, (int)GROUND);

    levelMark(590, 6.00f, "+6.00");
    levelMark(590, 3.75f, "+3.75");
    levelMark(590, 0.75f, "+0.75");
    levelMark(590, 0.00f, "+0.00");
    outtextxy(820, 215, (char*)"Front Elevation  1:100");
}

void Momen_Elevations(void)
{
    sideElevation();
    frontElevation();
}