#include <graphics.h>

//////////////////////////
float pixel = 35.0;
int OFFX = 80;
int OFFY = 80;
bool blueprintMode = false;
//////////////////////////

int mx(float meter) { return OFFX + (int)(meter * pixel); }
int my(float meter) { return OFFY + (int)(meter * pixel); }

/////////////////////////

int main()
{
    initwindow(700, 700, "CAD Floor Plan Simulation - Group 8");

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

        setcolor(WHITE);
        setlinestyle(0, 0, 1);
        ////////////////////////////////////////////////////////////////////
        /////////////////////////////////////////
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

        /////////////////////////////////////////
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

        //////////////////////////////////////////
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

        /////////////////////////////////////////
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

        /////////////////////////////////////////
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

        /////////////////////////////////////////
        ///////////////(RESTROOM)///////////////
        // DOOR OF REST ROOM
        // X1 2.1 Y1 6.45 X2 4.5 Y2 7.85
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

        /////////////////////////////////////////
        ///////////////(GUESROOM)///////////////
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
        /////////////////////////////////////////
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
            bar(getmaxx() - 125, 65, getmaxx() - 10, 205);
            rectangle(getmaxx() - 125, 65, getmaxx() - 10, 205);
            settextstyle(DEFAULT_FONT, HORIZ_DIR, 1);

            int x = getmaxx() - 118;
            outtextxy(x, 75, (char *)"CONTROLS:");
            outtextxy(x, 95, (char *)"[+/-] Zoom");
            outtextxy(x, 115, (char *)"[WASD] Pan");
            outtextxy(x, 135, (char *)"[B] Blueprint");
            outtextxy(x, 155, (char *)"[R] Reset");
            outtextxy(x, 175, (char *)"[ESC] Exit");
        }
        else
        {
            bar(getmaxx() - 185, 65, getmaxx() - 10, 275);
            rectangle(getmaxx() - 185, 65, getmaxx() - 10, 275);
            settextstyle(BOLD_FONT, HORIZ_DIR, 1);

            int x = getmaxx() - 175;
            outtextxy(x, 80, (char *)"CONTROLS:");
            outtextxy(x, 110, (char *)"[+/-] Zoom");
            outtextxy(x, 140, (char *)"[WASD] Pan");
            outtextxy(x, 170, (char *)"[B] Blueprint");
            outtextxy(x, 200, (char *)"[R] Reset");
            outtextxy(x, 230, (char *)"[ESC] Exit");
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