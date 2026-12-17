/*
 * Project: CAD Architectural Simulation - Group 8
 * Course: Computer Graphics (C++ / graphics.h)
 *
 * Team Contributions:
 * 1. Osama Mohammad (Lead Integration & Interactive System):
 *    - 2D Residential Floor Plan Design & Metric Coordinate Mapping (mx, my).
 *    - Interactive CAD Viewport Controls: Dynamic Zoom (+/-), 4-Way Pan (WASD), and Reset (R).
 *    - Architectural Blueprint Mode (B) with dynamic coordinate grid rendering.
 *    - Multi-View Integration Engine (Keys 1-3) & Adaptive Fixed Controls HUD.
 * 2. Mumin Alsalman:
 *    - Front & Side Architectural Elevations (1:100 scale, level marks, arched windows).
 * 3. Fakhry Mahmoud:
 *    - Cross-Sectional Views (Section A-A & Section B-B) with structural hatching & dimensions.
 */

#include <graphics.h>
#include <math.h>

// =========================================================
// Global Variables & View Controls
// =========================================================
float pixel = 35.0;
int OFFX = 80;
int OFFY = 80;
bool blueprintMode = false;
int currentView = 1; // 1: Osama (Floor Plan), 2: Mumin (Elevations), 3: Fakhry (Sections)

int mx(float meter) { return OFFX + (int)(meter * pixel); }
int my(float meter) { return OFFY + (int)(meter * pixel); }

// =========================================================
// PART 1: OSAMA MOHAMMAD - 2D FLOOR PLAN (VIEW 1)
// =========================================================
void drawOsamaFloorPlan()
{
    setcolor(WHITE);
    setlinestyle(0, 0, 1);

    /////////////(LEFT BEDROOM)/////////////
    // DOOR OF LEFT BEDROOM
    moveto(mx(3.8), my(4.05));
    lineto(mx(2.8), my(4.05));
    lineto(mx(2.8), my(4.10));
    lineto(mx(3.8), my(4.10));
    //======================================================//
    setcolor(LIGHTCYAN);
    setlinestyle(DOTTED_LINE, 0, 1);
    arc(mx(3.8), my(4.25), 90, 173, (int)(1 * pixel));
    setlinestyle(0, 0, 1);
    setcolor(WHITE);
    //======================================================//
    // LEFT BEDROOM (WALLS)
    lineto(mx(3.8), my(4.25));
    lineto(mx(0), my(4.25));
    lineto(mx(0), my(0));
    lineto(mx(3.8), my(0));
    lineto(mx(3.8), my(3.25));

    ///////////////(CORRIDOR)///////////////
    // DOOR OF CORRIDOR
    moveto(mx(5.4), my(4.05));
    lineto(mx(4.4), my(4.05));
    lineto(mx(4.4), my(4.10));
    lineto(mx(5.4), my(4.10));
    //======================================================//
    setcolor(LIGHTCYAN);
    setlinestyle(DOTTED_LINE, 0, 1);
    arc(mx(5.4), my(4.25), 90, 173, (int)(1 * pixel));
    setlinestyle(0, 0, 1);
    setcolor(WHITE);
    //======================================================//
    // CORRIDOR (WALLS)
    lineto(mx(5.4), my(4.25));
    lineto(mx(3.8), my(4.25));
    line(mx(5.4), my(2.65), mx(5.4), my(3.25));

    /////////////(LEFT RESTROOM)////////////
    // DOOR OF RESTROOM
    moveto(mx(5.25), my(2.65));
    lineto(mx(5.25), my(1.65));
    lineto(mx(5.3), my(1.65));
    lineto(mx(5.3), my(2.65));
    //======================================================//
    setcolor(LIGHTCYAN);
    setlinestyle(DOTTED_LINE, 0, 1);
    arc(mx(5.35), my(2.65), 97, 180, (int)(1.0 * pixel));
    setlinestyle(0, 0, 1);
    setcolor(WHITE);
    //======================================================//
    // RESTROOM (WALLS)
    lineto(mx(5.35), my(2.65));
    lineto(mx(5.4), my(2.65));
    lineto(mx(5.4), my(0));
    lineto(mx(3.8), my(0));
    lineto(mx(3.8), my(2.65));
    lineto(mx(4.35), my(2.65));

    /////////////(RIGHT RESTROOM)////////////
    // DOOR OF RESTROOM
    moveto(mx(7.35), my(2.65));
    lineto(mx(7.35), my(1.65));
    lineto(mx(7.4), my(1.65));
    lineto(mx(7.4), my(2.65));
    //======================================================//
    setcolor(LIGHTCYAN);
    setlinestyle(DOTTED_LINE, 0, 1);
    arc(mx(7.45), my(2.65), 93, 180, (int)(1.0 * pixel));
    setlinestyle(0, 0, 1);
    setcolor(WHITE);
    //======================================================//
    // RESTROOM (WALLS)
    lineto(mx(7.45), my(2.65));
    lineto(mx(7.5), my(2.65));
    lineto(mx(7.5), my(0));
    lineto(mx(5.4), my(0));
    lineto(mx(5.4), my(2.65));
    lineto(mx(6.45), my(2.65));

    /////////////(RIGHT BEDROOM)/////////////
    // DOOR OF BEDROOM
    moveto(mx(7.5), my(4.05));
    lineto(mx(8.5), my(4.05));
    lineto(mx(8.5), my(4.10));
    lineto(mx(7.5), my(4.10));
    //======================================================//
    setcolor(LIGHTCYAN);
    setlinestyle(DOTTED_LINE, 0, 1);
    arc(mx(7.52), my(4.25), 7, 90, (int)(1.0 * pixel));
    setlinestyle(0, 0, 1);
    setcolor(WHITE);
    //======================================================//
    // BEDROOM (WALLS)
    lineto(mx(7.5), my(4.25));
    lineto(mx(11.3), my(4.25));
    lineto(mx(11.3), my(0));
    lineto(mx(7.5), my(0));
    lineto(mx(7.5), my(3.25));

    ///////////////(STAIRWELL)///////////////
    // DOORS OF STAIRWELL & WALL
    moveto(mx(5.4), my(6.25));
    lineto(mx(4.4), my(6.25));
    lineto(mx(4.4), my(6.3));
    lineto(mx(5.4), my(6.3));
    lineto(mx(5.4), my(6.45));
    //======================================================//
    setcolor(LIGHTCYAN);
    setlinestyle(DOTTED_LINE, 0, 1);
    arc(mx(5.4), my(6.25), 90, 180, (int)(1.0 * pixel));
    setlinestyle(0, 0, 1);
    setcolor(WHITE);
    //======================================================//
    lineto(mx(0), my(6.45));
    lineto(mx(0), my(6.3));
    lineto(mx(1), my(6.3));
    lineto(mx(1), my(6.25));
    lineto(mx(0), my(6.25));
    //======================================================//
    setcolor(LIGHTCYAN);
    setlinestyle(DOTTED_LINE, 0, 1);
    arc(mx(0), my(6.25), 0, 87, (int)(1.0 * pixel));
    setlinestyle(0, 0, 1);
    setcolor(WHITE);
    //======================================================//
    // STAIRWELL (WALLS)
    line(mx(5.4), my(4.25), mx(5.4), my(5.25));
    line(mx(0), my(4.25), mx(0), my(5.25));

    ////////////////(KITCHEN)////////////////
    // DOOR OF KITCHIN & WALL
    moveto(mx(7.5), my(4.25));
    lineto(mx(7.5), my(4.4));
    lineto(mx(8.5), my(4.4));
    lineto(mx(8.5), my(4.47));
    lineto(mx(7.5), my(4.47));
    //======================================================//
    setcolor(LIGHTCYAN);
    setlinestyle(DOTTED_LINE, 0, 1);
    arc(mx(7.5), my(4.47), 273, 360, (int)(1.0 * pixel));
    setlinestyle(0, 0, 1);
    setcolor(WHITE);
    //======================================================//
    // KITCHIN (WALLS)
    line(mx(11.3), my(4.25), mx(11.3), my(7.85));
    line(mx(11.3), my(7.85), mx(7.5), my(7.85));
    line(mx(7.5), my(7.85), mx(7.5), my(5.45));

    ///////////////(RESTROOM)///////////////
    // DOOR OF REST ROOM
    moveto(mx(4.5), my(7.65));
    lineto(mx(3.5), my(7.65));
    lineto(mx(3.5), my(7.70));
    lineto(mx(4.5), my(7.70));
    //======================================================//
    setcolor(LIGHTCYAN);
    setlinestyle(DOTTED_LINE, 0, 1);
    arc(mx(4.5), my(7.65), 90, 180, (int)(1.0 * pixel));
    setlinestyle(0, 0, 1);
    setcolor(WHITE);
    //======================================================//
    // RESTROOM (WALLS)
    lineto(mx(4.5), my(7.85));
    lineto(mx(2.1), my(7.85));
    lineto(mx(2.1), my(6.45));
    lineto(mx(4.5), my(6.45));
    lineto(mx(4.5), my(6.65));

    ///////////////(GUESTROOM)///////////////
    // DOOR OF GUESTROOM & WALLS
    moveto(mx(2.1), my(7.85));
    lineto(mx(2.1), my(13.6));
    lineto(mx(6.1), my(13.6));
    lineto(mx(6.1), my(13.45));
    lineto(mx(4.6), my(13.45));
    lineto(mx(4.6), my(13.38));
    lineto(mx(6.1), my(13.38));
    //======================================================//
    setcolor(LIGHTCYAN);
    setlinestyle(DOTTED_LINE, 0, 1);
    arc(mx(5.90), my(7.85), 183, 270, (int)(1.0 * pixel));
    setlinestyle(0, 0, 1);
    setcolor(WHITE);
    //======================================================//
    // INSIDE DOOR OF GUESTROOM & WALL
    moveto(mx(6.1), my(11.88));
    lineto(mx(6.1), my(7.85));
    lineto(mx(5.95), my(7.85));
    lineto(mx(5.95), my(8.85));
    lineto(mx(5.90), my(8.85));
    lineto(mx(5.90), my(7.85));
    line(mx(2.1), my(7.85), mx(4.90), my(7.85));
    //======================================================//
    setcolor(LIGHTCYAN);
    setlinestyle(DOTTED_LINE, 0, 1);
    arc(mx(6.1), my(13.38), 90, 180, (int)(1.5 * pixel));
    setlinestyle(0, 0, 1);
    setcolor(WHITE);
    //======================================================//

    ///////////////(RECEPTION)///////////////
    // INSIDE DOOR
    moveto(mx(6.1), my(7.85));
    lineto(mx(6.25), my(7.85));
    lineto(mx(6.25), my(8.85));
    lineto(mx(6.3), my(8.85));
    lineto(mx(6.3), my(7.85));
    line(mx(7.5), my(7.85), mx(7.3), my(7.85));
    //======================================================//
    setcolor(LIGHTCYAN);
    setlinestyle(DOTTED_LINE, 0, 1);
    arc(mx(6.3), my(7.87), 270, 357, (int)(1.0 * pixel));
    setlinestyle(0, 0, 1);
    setcolor(WHITE);
    //======================================================//
    // WALLS
    moveto(mx(11.3), my(7.85));
    lineto(mx(11.3), my(11.88));
    lineto(mx(8.1), my(11.88));

    // DOOR
    lineto(mx(8.1), my(11.13));
    lineto(mx(8.05), my(11.13));
    lineto(mx(8.05), my(11.88));
    //======================================================//
    setcolor(LIGHTCYAN);
    setlinestyle(DOTTED_LINE, 0, 1);
    arc(mx(8.1), my(11.88), 90, 180, (int)(0.75 * pixel));
    setlinestyle(0, 0, 1);
    setcolor(WHITE);
    //======================================================//

    // DOOR
    moveto(mx(6.1), my(11.88));
    lineto(mx(6.6), my(11.88));
    lineto(mx(6.6), my(11.13));
    lineto(mx(6.66), my(11.13));
    lineto(mx(6.66), my(11.88));
    //=======================================================//
    setcolor(LIGHTCYAN);
    setlinestyle(DOTTED_LINE, 0, 1);
    arc(mx(6.66), my(11.88), 0, 90, (int)(0.75 * pixel));
    setlinestyle(0, 0, 1);
    setcolor(WHITE);
    //======================================================//
    setcolor(YELLOW);
    setlinestyle(3, 0, 1);
    moveto(mx(11.3), my(11.88));
    lineto(mx(11.3), my(13.6));
    lineto(mx(8.6), my(13.6));

    setlinestyle(0, 0, 1);
    lineto(mx(8.6), my(14.6));
    lineto(mx(8.35), my(14.6));
    lineto(mx(8.35), my(13.6));
    lineto(mx(8.6), my(13.6));

    moveto(mx(11.1), my(11.88));
    lineto(mx(11.1), my(13.45));
    lineto(mx(6.1), my(13.45));

    moveto(mx(5.85), my(13.6));
    lineto(mx(5.85), my(14.6));
    lineto(mx(6.1), my(14.6));
    lineto(mx(6.1), my(13.6));

    line(mx(6.1), my(13.6), mx(8.35), my(13.6));
    line(mx(6.1), my(13.85), mx(8.35), my(13.85));
    line(mx(6.1), my(14.1), mx(8.35), my(14.1));
    line(mx(6.1), my(14.35), mx(8.35), my(14.35));

    ////////////////////////////////////////
    setcolor(LIGHTCYAN);
    setlinestyle(3, 0, 1);
    moveto(mx(0), my(4.25));
    lineto(mx(0), my(5.25));
    lineto(mx(1), my(5.25));
    lineto(mx(1), my(4.25));
    lineto(mx(0), my(4.25));

    line(mx(1), my(4.25), mx(3.8), my(4.25));
    line(mx(1), my(5.25), mx(3.8), my(5.25));
    line(mx(3.8), my(5.25), mx(3.8), my(4.25));
    line(mx(3.55), my(5.25), mx(3.55), my(4.25));
    line(mx(3.3), my(5.25), mx(3.3), my(4.25));
    line(mx(3.05), my(5.25), mx(3.05), my(4.25));

    line(mx(2.8), my(5.25), mx(2.8), my(4.25));
    line(mx(2.55), my(5.25), mx(2.55), my(4.25));
    line(mx(2.3), my(5.25), mx(2.3), my(4.25));
    line(mx(2.05), my(5.25), mx(2.05), my(4.25));
    line(mx(1.8), my(5.25), mx(1.8), my(4.25));
    line(mx(1.55), my(5.25), mx(1.55), my(4.25));
    line(mx(1.3), my(5.25), mx(1.3), my(4.25));

    line(mx(1), my(4.75), mx(3.8), my(4.75));
    line(mx(1), my(4.75), mx(1.3), my(5.25));
    line(mx(1), my(4.75), mx(1.3), my(4.25));

    /////////////(ROOM LABELS)///////////////
    setcolor(YELLOW);
    settextstyle(BOLD_FONT, HORIZ_DIR, 1);
    settextjustify(CENTER_TEXT, BOTTOM_TEXT);
    setcolor(LIGHTCYAN);
    outtextxy(600, 25, (char *)"OSAMA TURKI MOHAMMAD");
    setcolor(YELLOW);
    outtextxy(mx(1.9), my(2), (char *)"BEDROOM 1");
    outtextxy(mx(9.5), my(2), (char *)"BEDROOM 2");
    outtextxy(mx(9.4), my(6), (char *)"KITCHIN");
    outtextxy(mx(4), my(10.2), (char *)"GUEST ROOM");
    outtextxy(mx(8.9), my(9.6), (char *)"RECEPTION");
    outtextxy(mx(4.6), my(0.9), (char *)"W.C");
    outtextxy(mx(6.45), my(0.9), (char *)"W.C");
    outtextxy(mx(9.5), my(12.7), (char *)"TERRACE");
    outtextxy(mx(2.8), my(7.15), (char *)"W.C");
    outtextxy(mx(2.7), my(5.7), (char *)"STAIRS");

    setcolor(10);
    settextstyle(SANS_SERIF_FONT, HORIZ_DIR, 1);
    settextjustify(CENTER_TEXT, TOP_TEXT);
    outtextxy(mx(1.9), my(2), (char *)"3.80 * 4.25");
    outtextxy(mx(9.5), my(2), (char *)"3.80 * 4.25");
    outtextxy(mx(9.4), my(6), (char *)"3.80 * 3.90");
    outtextxy(mx(4), my(10.2), (char *)"4.00 * 5.75");
    outtextxy(mx(8.9), my(9.6), (char *)"5.20 * 4.00");
    outtextxy(mx(4.6), my(0.9), (char *)"4.24");
    outtextxy(mx(6.45), my(0.9), (char *)"5.57");
    outtextxy(mx(9.5), my(12.7), (char *)"5.05 * 1.50");
    outtextxy(mx(2.8), my(7.15), (char *)"3.36");
    outtextxy(mx(2.7), my(5.7), (char *)"5.40 * 2.20");
}

// =========================================================
// PART 2: MUMIN ALSALMAN - ELEVATIONS (VIEW 2)
// =========================================================
#define SCALE   32.5f
#define GROUND  420.0f // Centered vertically in 700px window

float PY(float m) { return GROUND - m * SCALE; }

int getBgColor() { return blueprintMode ? COLOR(8, 24, 48) : BLACK; }

void box(float ox, float mx0, float my0, float mx1, float my1)
{
    int x0 = (int)(ox + mx0 * SCALE), x1 = (int)(ox + mx1 * SCALE);
    int y0 = (int)PY(my1),            y1 = (int)PY(my0);

    setfillstyle(SOLID_FILL, getBgColor());
    bar(x0, y0, x1, y1);
    setcolor(WHITE);
    rectangle(x0, y0, x1, y1);
}

void archWindow(float ox, float mx, float mBottom, float mw, float mh)
{
    int x = (int)(ox + mx * SCALE), yb = (int)PY(mBottom);
    int w = (int)(mw * SCALE), h = (int)(mh * SCALE);
    int r = w / 2, cx = x + r, yc = yb - h + r;

    setfillstyle(SOLID_FILL, getBgColor());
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

    setfillstyle(SOLID_FILL, getBgColor());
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

    setfillstyle(SOLID_FILL, getBgColor());
    bar(x, yc, x + w, yb);
    pieslice(cx, yc, 0, 180, r);

    setcolor(WHITE);
    arc(cx, yc, 0, 180, r);
    line(x, yc, x, yb);
    line(x + w, yc, x + w, yb);
    line(x, yb, x + w, yb);

    line(cx, yb, cx, yc);
    for (int i = 1; i <= 3; i++) {
        int py = (int)(yb - i * (h - w / 2.0f) / 4.0f);
        line(x, py, x + w, py);
    }
    for (int i = 1; i <= 3; i++) {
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

void drawMuminElevations()
{
    setlinestyle(SOLID_LINE, 0, 1);
    settextstyle(DEFAULT_FONT, HORIZ_DIR, 1);
    settextjustify(LEFT_TEXT, TOP_TEXT);

    // Side Elevation
    float ox1 = 52;
    box(ox1, 0.00f, 0.0f, 13.93f, 4.75f);
    box(ox1, 3.86f, 0.0f,  6.38f, 6.00f);

    setcolor(WHITE);
    line((int)(ox1 + 13.93f * SCALE), (int)PY(1.75f), (int)(ox1 + 15.20f * SCALE), (int)PY(0.55f));
    line((int)(ox1 + 15.20f * SCALE), (int)PY(0.55f), (int)(ox1 + 15.20f * SCALE), (int)PY(0.0f));

    archWindow  (ox1, 1.20f, 1.75f, 1.80f, 1.25f);
    archWindow  (ox1, 4.97f, 3.00f, 0.96f, 2.00f);
    squareWindow(ox1, 6.76f, 2.10f, 0.75f, 0.80f);
    archWindow  (ox1, 9.86f, 1.75f, 1.94f, 1.25f);
    door        (ox1, 5.07f, 1.00f, 2.00f);

    setcolor(WHITE);
    line(50, (int)GROUND, 550, (int)GROUND);

    levelMark(0, 6.00f, "+6.00");
    levelMark(0, 3.75f, "+3.75");
    levelMark(0, 0.75f, "+0.75");
    levelMark(0, 0.00f, "+0.00");
    outtextxy(200, (int)GROUND + 15, (char*)"Side Elevation  1:100");

    // Front Elevation
    float ox2 = 620;
    box(ox2, 0.00f, 0.0f,  5.76f, 6.00f);
    box(ox2, 2.31f, 0.0f, 11.70f, 4.75f);
    box(ox2, 8.45f, 0.0f, 11.70f, 1.25f);

    archWindow(ox2, 3.70f, 1.75f, 2.00f, 1.25f);
    archWindow(ox2, 8.90f, 1.75f, 1.90f, 1.25f);
    door      (ox2, 7.00f, 1.10f, 2.00f);

    setcolor(WHITE);
    line(570, (int)GROUND, 1020, (int)GROUND);

    levelMark(560, 6.00f, "+6.00");
    levelMark(560, 3.75f, "+3.75");
    levelMark(560, 0.75f, "+0.75");
    levelMark(560, 0.00f, "+0.00");
    outtextxy(740, (int)GROUND + 15, (char*)"Front Elevation  1:100");
}

// =========================================================
// PART 3: FAKHRY MAHMOUD - SECTIONS A-A & B-B (VIEW 3)
// =========================================================
void drawFakhrySections()
{
    setcolor(15);
    setlinestyle(0, 0, 1);
    settextstyle(DEFAULT_FONT, HORIZ_DIR, 1);
    settextjustify(LEFT_TEXT, TOP_TEXT);

    int bg = getBgColor();

    // Section (B-B)
    outtextxy(250, 660, (char*)"Section (B-B)");
    setfillstyle(CLOSE_DOT_FILL, 15);
    rectangle(665, 433, 675, 635);
    floodfill(670, 450, 15);
    rectangle(888, 433, 900, 642);
    floodfill(890, 450, 15);
    rectangle(1122, 476, 1135, 642);
    floodfill(1130, 500, 15);

    setfillstyle(SOLID_FILL, bg);
    bar(665, 452, 675, 462);
    rectangle(665, 452, 675, 462);
    bar(665, 530, 675, 560);
    rectangle(665, 530, 675, 560);

    bar(888, 515, 900, 525);
    rectangle(888, 515, 900, 525);

    bar(1122, 535, 1135, 585);
    rectangle(1122, 535, 1135, 585);
    line(1128, 535, 1128, 585);

    line(900, 476, 1135, 476);
    rectangle(665, 635, 900, 642);
    setfillstyle(INTERLEAVE_FILL, 15);
    rectangle(665, 425, 900, 433);
    bar(665, 425, 900, 433);
    rectangle(888, 609, 1135, 617);
    bar(888, 609, 1135, 617);
    rectangle(888, 504, 1135, 512);
    bar(888, 504, 1135, 512);

    rectangle(825, 609, 888, 614);
    bar(825, 609, 888, 614);
    rectangle(665, 559, 715, 565);
    bar(665, 559, 715, 565);
    rectangle(825, 504, 888, 509);
    bar(825, 504, 888, 509);

    line(595, 635, 665, 635);
    line(595, 642, 665, 642);
    line(1135, 635, 1185, 635);
    line(1135, 642, 1185, 642);

    rectangle(950, 539, 975, 609);
    rectangle(954, 543, 971, 609);

    setfillstyle(CLOSE_DOT_FILL, 15);
    rectangle(980, 512, 985, 609);
    floodfill(983, 550, 15);

    for (int i = 0; i < 4; i++)
    {
        int x = 785 + i * 10;
        int y = 635 - i * 6;
        line(x, y, x, y - 6);
        line(x, y - 6, x + 10, y - 6);
    }
    line(795, 635, 825, 614);

    for (int i = 0; i < 10; i++)
    {
        int x = 825 - i * 11;
        int y = 615 - i * 5;
        line(x, y, x, y - 5);
        line(x, y - 5, x - 11, y - 5);
    }
    line(815, 616, 704, 565);

    for (int i = 0; i < 8; i++)
    {
        int x = 715 + i * 14;
        int y = 559 - i * 7;
        line(x, y, x, y - 7);
        line(x, y - 7, x + 14, y - 7);
    }
    line(713, 565, 836, 509);

    setcolor(14);
    outtextxy(715, 510, (char*)"8*30*15");
    outtextxy(765, 568, (char*)"10*30*18");

    outtextxy(555, 418, (char*)"+6.00");
    outtextxy(555, 492, (char*)"+3.75");
    outtextxy(555, 592, (char*)"+0.75");
    outtextxy(555, 620, (char*)"+0.00");

    setcolor(11);
    line(872, 515, 872, 605);
    line(869, 515, 875, 515);
    line(869, 605, 875, 605);
    setcolor(14);
    outtextxy(850, 555, (char*)"2.85");

    setcolor(11);
    line(932, 539, 932, 605);
    line(929, 539, 935, 539);
    line(929, 605, 935, 605);
    setcolor(14);
    outtextxy(910, 570, (char*)"2.00");

    setcolor(11);
    line(1002, 519, 1002, 605);
    line(999, 519, 1005, 519);
    line(999, 605, 1005, 605);
    setcolor(14);
    outtextxy(1006, 555, (char*)"2.75");

    setcolor(11);
    line(630, 425, 630, 635);
    line(627, 425, 633, 425);
    line(627, 462, 633, 462);
    line(627, 532, 633, 532);
    line(627, 565, 633, 565);
    line(627, 635, 633, 635);

    setcolor(14);
    outtextxy(615, 438, (char*)"1.10");
    outtextxy(615, 492, (char*)"2.00");
    outtextxy(615, 544, (char*)"1.00");
    outtextxy(615, 595, (char*)"2.10");

    setcolor(11);
    line(1160, 476, 1160, 630);
    line(1157, 476, 1163, 476);
    line(1157, 630, 1163, 630);
    setcolor(14);
    outtextxy(1165, 550, (char*)"4.75");

    // Section (A-A)
    setcolor(15);
    outtextxy(850, 660, (char*)"Section (A-A)");
    setcolor(14);
    outtextxy(35, 486, (char*)"+3.75");
    setcolor(15);
    line(35, 504, 75, 504);
    setcolor(14);
    outtextxy(35, 593, (char*)"+0.75");
    setcolor(15);
    line(35, 609, 75, 609);
    setcolor(14);
    outtextxy(35, 620, (char*)"+0.00");
    setcolor(15);

    rectangle(95, 469, 496, 609);
    line(105, 570, 206, 469);
    line(160, 609, 300, 469);
    line(255, 609, 395, 469);
    line(350, 609, 486, 473);
    line(435, 609, 486, 558);

    setfillstyle(LTSLASH_FILL, 15);
    bar(95, 469, 105, 640);
    rectangle(95, 469, 105, 640);
    bar(486, 469, 496, 609);
    rectangle(486, 469, 496, 609);
    bar(225, 515, 235, 609);
    rectangle(225, 515, 235, 609);
    bar(355, 515, 365, 609);
    rectangle(355, 515, 365, 609);

    line(95, 635, 60, 635);
    line(95, 640, 60, 640);

    setfillstyle(LTSLASH_FILL, 15);
    bar(540, 570, 550, 635);
    rectangle(540, 570, 550, 635);
    line(496, 570, 540, 570);
    line(540, 635, 585, 635);
    line(540, 640, 585, 640);
    line(540, 635, 540, 640);

    setfillstyle(INTERLEAVE_FILL, 15);
    bar(95, 609, 550, 620);
    rectangle(95, 609, 550, 620);
    bar(95, 504, 496, 515);
    rectangle(95, 504, 496, 515);

    setfillstyle(SOLID_FILL, bg);

    // Windows 1, 2, 3
    int winX[3] = {135, 270, 405};
    for (int w = 0; w < 3; w++)
    {
        int wx = winX[w];
        bar(wx, 550, wx + 50, 582);
        rectangle(wx, 550, wx + 50, 582);
        arc(wx + 25, 575, 45, 135, 35);
        floodfill(wx + 25, 545, 15);
        rectangle(wx + 4, 553, wx + 46, 579);
        arc(wx + 25, 574, 45, 135, 30);
        line(wx + 25, 540, wx + 25, 579);
        line(wx + 4, 566, wx + 46, 566);
    }

    setcolor(11);
    line(342, 519, 342, 605);
    line(339, 519, 345, 519);
    line(339, 605, 345, 605);
    setcolor(14);
    outtextxy(325, 558, (char*)"2.75");

    setcolor(11);
    line(378, 540, 378, 609);
    line(375, 540, 381, 540);
    line(375, 582, 381, 582);
    setcolor(14);
    outtextxy(368, 554, (char*)"1.25");
    outtextxy(368, 590, (char*)"1.00");

    setcolor(11);
    line(522, 469, 522, 635);
    line(519, 469, 525, 469);
    line(519, 635, 525, 635);
    setcolor(14);
    outtextxy(525, 548, (char*)"4.75");

    setcolor(10);
    outtextxy(750, 470, (char*)"FAKHRY");
}

// =========================================================
// MAIN FUNCTION & INTERACTIVE LOOP
// =========================================================
int main()
{
    initwindow(1200, 700, "CAD Floor Plan Simulation - Group 8");

    char key;

    while (true)
    {
        ///////////////////////////////////////////////////////////////////
        ///////////////////////(BluePrint Condition)///////////////////////
        if (blueprintMode == true)
        {
            setbkcolor(COLOR(8, 24, 48));
            cleardevice();

            setcolor(COLOR(18, 44, 78));
            for (int x = 0; x <= getmaxx(); x += 30)
                line(x, 0, x, getmaxy());

            for (int y = 0; y <= getmaxy(); y += 30)
                line(0, y, getmaxx(), y);

            setcolor(WHITE);
        }
        else
        {
            setbkcolor(BLACK);
            cleardevice();
        }
        ///////////////////////////////////////////////////////////////////

        // Drawing Functions (Views 1, 2, 3)
        if (currentView == 1)
            drawOsamaFloorPlan();
        else if (currentView == 2)
            drawMuminElevations();
        else if (currentView == 3)
            drawFakhrySections();

        ///////////////////////////////////////////////////////////////////
        /////////////////////////(Controls HUD)////////////////////////////
        if (blueprintMode == true)
            setfillstyle(SOLID_FILL, COLOR(8, 24, 48));
        else
            setfillstyle(SOLID_FILL, BLACK);

        setcolor(LIGHTCYAN);
        setlinestyle(SOLID_LINE, 0, 1);
        settextjustify(LEFT_TEXT, TOP_TEXT);

        if (pixel > 35.0)
        {
            bar(getmaxx() - 180, 40, getmaxx() - 8, 290);
            rectangle(getmaxx() - 180, 40, getmaxx() - 8, 290);
            settextstyle(BOLD_FONT, HORIZ_DIR, 1);

            int x = getmaxx() - 170;
            outtextxy(x, 52,  (char *)"CONTROLS:");
            outtextxy(x, 78,  (char *)"[1] Floor Plan");
            outtextxy(x, 102, (char *)"[2] Elevations");
            outtextxy(x, 126, (char *)"[3] Sections");
            outtextxy(x, 152, (char *)"[+/-] Zoom");
            outtextxy(x, 176, (char *)"[WASD] Pan");
            outtextxy(x, 200, (char *)"[B] Blueprint");
            outtextxy(x, 224, (char *)"[R] Reset");
            outtextxy(x, 248, (char *)"[ESC] Exit");
        }
        else
        {
            bar(getmaxx() - 250, 40, getmaxx() - 15, 375);
            rectangle(getmaxx() - 250, 40, getmaxx() - 15, 375);
            settextstyle(BOLD_FONT, HORIZ_DIR, 3);

            int x = getmaxx() - 235;
            outtextxy(x, 55,  (char *)"CONTROLS:");
            outtextxy(x, 90,  (char *)"[1] Floor Plan");
            outtextxy(x, 125, (char *)"[2] Elevations");
            outtextxy(x, 160, (char *)"[3] Sections");
            outtextxy(x, 195, (char *)"[+/-] Zoom");
            outtextxy(x, 230, (char *)"[WASD] Pan");
            outtextxy(x, 265, (char *)"[B] Blueprint");
            outtextxy(x, 300, (char *)"[R] Reset");
            outtextxy(x, 335, (char *)"[ESC] Exit");
        }

        ///////////////////////////////////////////////////////////////////

        key = getch();
        // We assigned a function |getch();| to a variable
        // so that its value can be changed whenever the user wishes.
        ///////////////////////////////////////////////////////////////////
        //////////////////////////(Exit Condition)/////////////////////////
        if (key == 27) // 27 == "ESC" in ASCII Code
        {
            break;
            /////////////////////////////////
            // Close Window when press "ESC"
            /////////////////////////////////
        }
        ///////////////////////////////////////////////////////////////////
        //////////////////////////(View Condition)/////////////////////////
        if (key == '1')
        {
            currentView = 1;
        }
        if (key == '2')
        {
            currentView = 2;
        }
        if (key == '3')
        {
            currentView = 3;
        }
        ///////////////////////////////////////////////////////////////////
        //////////////////////////(Zoom Condition)/////////////////////////
        if (key == '+' || key == '=' || key == 'i' || key == 'I') // Zoom In
        {
            pixel += 3.0;
            //////////////////////////////////////////////////////////////////
            // When press any of (keys zoom in) 3 Pixels are added
            // to the variable "pixel".
            // "like 35 + 3 = 38" This makes the drawing itself appear larger
            // giving the impression of "Zoom In"
            //////////////////////////////////////////////////////////////////
        }
        if (key == '-' || key == 'o' || key == 'O') // Zoom Out
        {
            if (pixel > 10.0)
            {
                pixel -= 3.0;
                //////////////////////////////////////////////////////////////////
                /* When press any of (keys zoom out) 3 Pixels are subtracted
                from a variable "pixel".
                "like 35 - 3 = 32" This makes the drawing itself appear smaller
                giving the impression of "Zoom Out" */
                //////////////////////////////////////////////////////////////////
            }
        }
        ///////////////////////////////////////////////////////////////////
        //////////////////////////(Pan Condition)//////////////////////////
        if (key == 'w' || key == 'W') // Pan Up
        {
            OFFY -= 20; // Move drawing up by subtracting 20 pixels from OFFY
        }
        if (key == 's' || key == 'S') // Pan Down
        {
            OFFY += 20; // Move drawing down by adding 20 pixels to OFFY
        }
        if (key == 'a' || key == 'A') // Pan Left
        {
            OFFX -= 20; // Move drawing left by subtracting 20 pixels from OFFX
        }
        if (key == 'd' || key == 'D') // Pan Right
        {
            OFFX += 20; // Move drawing right by adding 20 pixels to OFFX
        }
        if (key == 'r' || key == 'R') // Reset View
        {
            pixel = 35.0;
            OFFX = 80;
            OFFY = 80;
        }
        ///////////////////////////////////////////////////////////////////
        /////////////////////(Blueprint Toggle Condition)//////////////////
        if (key == 'b' || key == 'B') // Blueprint Mode Toggle Condition
        {
            blueprintMode = !blueprintMode; // Switch between true and false
        }
    }

    closegraph();
    return 0;
}