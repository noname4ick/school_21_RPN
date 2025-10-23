#include "draw.h"

#define dyLimit -1  // lower limit of the graph
#define uyLimit 1   // upper limit of the graph

void drawGraph(char *postfix, int *everythingIsFine) {
    double coords[WIDTH];
    int count = 0;
    for (double x = 0.0; x < 4.0 * PI && *everythingIsFine; x += 4.0 * PI / WIDTH) {
        coords[count++] = calculate(postfix, x, everythingIsFine);
    }
    if (*everythingIsFine) {
        for (double y = uyLimit; y >= dyLimit; y -= STEP) {
            for (int x = 0; x < WIDTH; x++) {
                if (coords[x] <= y + INFELICITY && coords[x] >= y - INFELICITY) {
                    putchar('*');
                } else {
                    putchar('.');
                }
            }
            putchar('\n');
        }
    } else {
        printf("n/a");
    }
}