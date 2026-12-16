#include <graphics.h>
#include <math.h>

// =========================================================
// ثوابت ودوال أسامه تركي محمود محمد (المسقط الأفقي)
// =========================================================
const float pixel = 35.0;
const int OFFX = 80;
const int OFFY = 80;

int mx(float meter) { return OFFX + (int)(meter * pixel); }
int my(float meter) { return OFFY + (int)(meter * pixel); }

void Osama_FloorPlan() {
/////////////////////////////////////////
/////////////(LEFT BEDROOM)/////////////
    //DOOR OF LEFT BEDROOM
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
    //LEFT BEDROOM (WALLS)
    lineto(mx(3.8), my(4.25)); 
    lineto(mx(0), my(4.25));
    lineto(mx(0), my(0));
    lineto(mx(3.8), my(0));
    lineto(mx(3.8), my(3.25));

/////////////////////////////////////////
///////////////(CORRIDOR)///////////////
    //DOOR OF CORRIDOR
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
    //CORRIDOR (WALLS)
    lineto(mx(5.4), my(4.25));
    lineto(mx(3.8), my(4.25));
    line(mx(5.4), my(2.65), mx(5.4), my(3.25));

/////////////////////////////////////////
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

/////////////////////////////////////////
/////////////(RIGHT RESTROOM)////////////
//DOOR OF RESTROOM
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
//RESTROOM (WALLS)
    lineto(mx(7.45), my(2.65));
    lineto(mx(7.5), my(2.65)); 
    lineto(mx(7.5), my(0));
    lineto(mx(5.4), my(0));
    lineto(mx(5.4), my(2.65));
    lineto(mx(6.45), my(2.65));

//////////////////////////////////////////
/////////////(RIGHT BEDROOM)/////////////
//DOOR OF BEDROOM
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
//BEDROOM (WALLS)
    lineto(mx(7.5), my(4.25));
    lineto(mx(11.3), my(4.25));
    lineto(mx(11.3), my(0));
    lineto(mx(7.5), my(0));
    lineto(mx(7.5), my(3.25));

/////////////////////////////////////////
///////////////(STAIRWELL)///////////////
//DOORS OF STAIRWELL & WALL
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
//STAIRWELL (WALLS)
    line(mx(5.4), my(4.25), mx(5.4), my(5.25));
    line(mx(0), my(4.25), mx(0), my(5.25));

/////////////////////////////////////////
////////////////(KITCHEN)////////////////
//DOOR OF KITCHIN & WALL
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
//KITCHIN (WALLS)
    line(mx(11.3), my(4.25), mx(11.3), my(7.85));
    line(mx(11.3), my(7.85), mx(7.5), my(7.85));
    line(mx(7.5), my(7.85), mx(7.5), my(5.45));

/////////////////////////////////////////
///////////////(RESTROOM)///////////////
//DOOR OF REST ROOM
    //X1 2.1 Y1 6.45 X2 4.5 Y2 7.85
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
//RESTROOM (WALLS)
    lineto(mx(4.5), my(7.85));
    lineto(mx(2.1), my(7.85));
    lineto(mx(2.1), my(6.45));
    lineto(mx(4.5), my(6.45));
    lineto(mx(4.5), my(6.65));

/////////////////////////////////////////
///////////////(GUESROOM)///////////////
//DOOR OF GUESTROOM & WALLS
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
//INSIDE DOOR OF GUESTROOM & WALL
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
/////////////////////////////////////////
///////////////(RECEPTION)///////////////
//INSIDE DOOR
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

//DOOR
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

//DOOR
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
    moveto(mx(11.3) ,my(11.88));
    lineto(mx(11.3), my(13.6));
    lineto(mx(8.6), my(13.6));

    setlinestyle(0, 0, 1);
    lineto(mx(8.6) ,my(14.6));
    lineto(mx(8.35) ,my(14.6));
    lineto(mx(8.35) ,my(13.6));
    lineto(mx(8.6) ,my(13.6));
//////////////////////////////////
/////////////////////////////////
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
/////////////////////////////////////////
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

/////////////////////////////////////////
/////////////(ROOM LABELS)///////////////
    setcolor(YELLOW);
    settextstyle(BOLD_FONT, HORIZ_DIR, 1);
    settextjustify(CENTER_TEXT, BOTTOM_TEXT);
    outtextxy(mx(1.9), my(2), (char*)"BEDROOM 1");
    outtextxy(mx(9.5), my(2), (char*)"BEDROOM 2");
    outtextxy(mx(9.4), my(6), (char*)"KITCHIN");
    outtextxy(mx(4), my(10.2), (char*)"GUEST ROOM");
    outtextxy(mx(8.9), my(9.6), (char*)"RECEPTION");
    outtextxy(mx(4.6), my(0.9), (char*)"W.C");
    outtextxy(mx(6.45), my(0.9), (char*)"W.C");
    outtextxy(mx(9.5), my(12.7), (char*)"TERRACE");
    outtextxy(mx(2.8), my(7.15), (char*)"W.C");
    outtextxy(mx(2.7), my(5.7), (char*)"STAIRS");

    setcolor(10);
    settextstyle(SANS_SERIF_FONT, HORIZ_DIR, 1);
    settextjustify(CENTER_TEXT, TOP_TEXT);
    outtextxy(mx(1.9), my(2), (char*)"3.80 * 4.25");
    outtextxy(mx(9.5), my(2), (char*)"3.80 * 4.25");
    outtextxy(mx(9.4), my(6), (char*)"3.80 * 3.90");
    outtextxy(mx(4), my(10.2), (char*)"4.00 * 5.75");
    outtextxy(mx(8.9), my(9.6), (char*)"5.20 * 4.00");
    outtextxy(mx(4.6), my(0.9), (char*)"4.24");
    outtextxy(mx(6.45), my(0.9), (char*)"5.57");
    outtextxy(mx(9.5), my(12.7), (char*)"5.05 * 1.50");
    outtextxy(mx(2.8), my(7.15), (char*)"3.36");
    outtextxy(mx(2.7), my(5.7), (char*)"5.40 * 2.20");
}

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

// =========================================================
// دالة فخري احمد فخري محمود (المقاطع المعمارية)
// =========================================================
void Fakhri_Sections(void)
{
    setcolor(15);
    setlinestyle(0, 0, 1);

    // الرسمة اليمين
    line(900, 465, 1122, 465);

    // الأساسات والبلاطات
    rectangle(665, 635, 898, 642);
    rectangle(825, 610, 1135, 618);
    rectangle(665, 412, 900, 420);
    rectangle(845, 500, 1135, 508);

    // الجدران الرئيسيه
    rectangle(665, 420, 675, 635);
    rectangle(888, 420, 900, 610);
    rectangle(888, 618, 900, 642);
    rectangle(1122, 465, 1135, 610);
    rectangle(1122, 618, 1135, 642);

    // خط الأرض اليمين واليسار
    line(595, 635, 665, 635);
    line(1135, 642, 1185, 642);

    // الباب الداخلي
    rectangle(1010, 508, 1015, 610);

    rectangle(950, 535, 975, 610);
    rectangle(954, 539, 971, 610);

    // 1. الدرج السفلي
    line(785, 635, 785, 629);
    line(785, 629, 795, 629);
    line(795, 629, 795, 623);
    line(795, 623, 805, 623);
    line(805, 623, 805, 617);
    line(805, 617, 815, 617);
    line(815, 617, 815, 611);
    line(815, 611, 825, 611);
    line(795, 635, 825, 618);

    // 2.الدرج اللي بالنص
    line(825, 610, 825, 605);
    line(825, 605, 814, 605);
    line(814, 605, 814, 600);
    line(814, 600, 803, 600);
    line(803, 600, 803, 595);
    line(803, 595, 792, 595);
    line(792, 595, 792, 590);
    line(792, 590, 781, 590);
    line(781, 590, 781, 585);
    line(781, 585, 770, 585);
    line(770, 585, 770, 580);
    line(770, 580, 759, 580);
    line(759, 580, 759, 575);
    line(759, 575, 748, 575);
    line(748, 575, 748, 570);
    line(748, 570, 737, 570);
    line(737, 570, 737, 565);
    line(737, 565, 726, 565);
    line(726, 565, 726, 560);
    line(726, 560, 715, 560);
    line(825, 618, 705, 565);

    // البسطه النص على اليسار
    rectangle(675, 560, 715, 566);

    // 3. الدرج العلوي
    line(715, 560, 715, 553);
    line(715, 553, 731, 553);
    line(731, 553, 731, 546);
    line(731, 546, 747, 546);
    line(747, 546, 747, 539);
    line(747, 539, 763, 539);
    line(763, 539, 763, 532);
    line(763, 532, 779, 532);
    line(779, 532, 779, 525);
    line(779, 525, 795, 525);
    line(795, 525, 795, 518);
    line(795, 518, 811, 518);
    line(811, 518, 811, 511);
    line(811, 511, 827, 511);
    line(827, 511, 827, 504);
    line(827, 504, 843, 504);
    line(725, 566, 845, 508);

    // ارتفاعات المجسم
    outtextxy(555, 405, (char*)"+6.00");
    outtextxy(555, 488, (char*)"+3.75");
    outtextxy(555, 593, (char*)"+0.75");
    outtextxy(555, 620, (char*)"+0.00");

    // الرسمة اليسار
    outtextxy(35, 488, (char*)"+3.75");
    line(35, 504, 75, 504);
    outtextxy(35, 593, (char*)"+0.75");
    line(35, 609, 75, 609);
    outtextxy(35, 620, (char*)"+0.00");

    // الهيكل الخارجي والأرضية
    rectangle(95, 469, 496, 620);
    rectangle(95, 609, 550, 620);
    rectangle(95, 504, 496, 515);
    rectangle(225, 515, 235, 609);
    rectangle(355, 515, 365, 609);

    // العتبة اليمين
    rectangle(496, 570, 550, 609);
    rectangle(540, 570, 550, 609);
    rectangle(540, 620, 550, 635);
    line(550, 635, 585, 635);
    line(95, 635, 60, 635);
    line(95, 620, 95, 635);

    // 3 شبابيك
    rectangle(135, 555, 185, 582);
    arc(160, 555, 0, 180, 25);
    line(160, 530, 160, 582);
    line(135, 568, 185, 568);

    rectangle(270, 555, 320, 582);
    arc(295, 555, 0, 180, 25);
    line(295, 530, 295, 582);
    line(270, 568, 320, 568);

    rectangle(405, 555, 455, 582);
    arc(430, 555, 0, 180, 25);
    line(430, 530, 430, 582);
    line(405, 568, 455, 568);
}

// =========================================================
// الدالة الرئيسية لتشغيل النافذتين معاً
// =========================================================
int main() {
    // 1. نافذة أسامه (المسقط الأفقي)
    int winOsama = initwindow(700, 700, "CAD Floor Plan Simulation - Group 8", 0, 0);
    setcurrentwindow(winOsama);
    Osama_FloorPlan();

    // 2. نافذة مؤمن وفخري (الواجهات في الأعلى والمقاطع في الأسفل)
    int winMomenFakhri = initwindow(1200, 700, "Elevations & Sections - Group 8", 710, 0);
    setcurrentwindow(winMomenFakhri);
    Momen_Elevations();
    Fakhri_Sections();

    getch();
    closegraph();
    return 0;
}