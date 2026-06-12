#include <stdio.h>
#include<math.h>
#include<stdlib.h>
#define ROWS 20
#define COLS 40

char canvas[ROWS][COLS];

void initializeCanvas()
{
    for(int i=0; i<ROWS; i++)
    {
        for(int j=0; j<COLS; j++)
        {
            canvas[i][j]= '_';
        }
    }
}

void displayCanvas()
{
    for(int i=0; i<ROWS; i++)
    {
        for(int j=0; j<COLS; j++)
        {
            printf("%c",canvas[i][j]);
        }
        printf("\n");
    }
}

void drawLine(int x1,int y1,int x2,int y2)
{
    if(x1==x2)
    {
        int start = (y1 < y2) ? y1 : y2;
        int end = (y1 > y2) ? y1 : y2;
        for(int i = start; i <= end; i++) {
            if(x1 >= 0 && x1 < COLS && i >= 0 && i < ROWS)
                canvas[i][x1] = '*';
        }
    }
    else if(y1 == y2) // Horizontal Line
    {
        int start = (x1 < x2) ? x1 : x2;
        int end = (x1 > x2) ? x1 : x2;
        for(int i = start; i <= end; i++) {
            if(i >= 0 && i < COLS && y1 >= 0 && y1 < ROWS)
                canvas[y1][i] = '*';
        }
    }
}
        

void drawRectangle(int x, int y, int width, int height)
{
    // Draw horizontal borders
    for(int i = x; i < x + width; i++) {
        if(i >= 0 && i < COLS) {
            if(y >= 0 && y < ROWS) canvas[y][i] = '*';
            if(y + height - 1 >= 0 && y + height - 1 < ROWS) canvas[y + height - 1][i] = '*';
        }
    }
    // Draw vertical borders
    for(int i = y; i < y + height; i++) {
        if(i >= 0 && i < ROWS) {
            if(x >= 0 && x < COLS) canvas[i][x] = '*';
            if(x + width - 1 >= 0 && x + width - 1 < COLS) canvas[i][x + width - 1] = '*';
        }
    }
}

void drawTriangle(int x, int y, int size){
   for(int i = 0; i < size; i++) {
        if(y + i >= 0 && y + i < ROWS) {
            if(x - i >= 0 && x - i < COLS) canvas[y + i][x - i] = '*';
            if(x + i >= 0 && x + i < COLS) canvas[y + i][x + i] = '*';
        }
    }
    // Base line
    for(int i = x - size + 1; i <= x + size - 1; i++) {
        if(i >= 0 && i < COLS && (y + size - 1) >= 0 && (y + size - 1) < ROWS) {
            canvas[y + size - 1][i] = '*';
        }
    }
}

void drawCircle(int cx, int cy, int r){
   for(int y = 0; y < ROWS; y++) {
        for(int x = 0; x < COLS; x++) {
            // Circle equation: (x - cx)^2 + (y - cy)^2
            int d = (x - cx) * (x - cx) + (y - cy) * (y - cy);
            
            // Absolute check with tolerance threshold
            if(abs(d - r * r) <= r) {
                canvas[y][x] = '*';
            }
        }
    }
}

void eraseArea(int x, int y, int width, int height){
   for(int i = y; i < y + height; i++) {
        for(int j = x; j < x + width; j++) {
            if(j >= 0 && j < COLS && i >= 0 && i < ROWS) {
                canvas[i][j] = '_';
            }
        }
    }
}
int main(){
    printf("Program Started:\n");
    int choice;
    initializeCanvas();


do
{
    printf("\n1.Line");
    printf("\n2.Rectangle");
    printf("\n3.Circle");
    printf("\n4.Triangle");
    printf("\n5.Display");
    printf("\n6.Delete");
    printf("\n7.Exit");

printf("\nEnter your choice:");

   char buf[10];
   if (fgets(buf, sizeof(buf), stdin) ==NULL) break;
   choice = atoi(buf);   
     printf("Choice=%d\n",choice);

    switch(choice)
    {
        case 1:
            initializeCanvas();
            drawLine(5,5,5,15);
            displayCanvas();
            break;

        case 2:
        initializeCanvas();
            drawRectangle(5,5,10,6);
            displayCanvas();
            break;

        case 3:
        initializeCanvas();
            drawCircle(15, 10, 5);
            displayCanvas();
            break;

        case 4:
        initializeCanvas();
            drawTriangle(15, 4, 6);
            displayCanvas();
            break;

        case 5:
        
            displayCanvas();
            break;

        case 6:
            eraseArea(5,5,10,6);
            displayCanvas();
            break;
        
        case 7:
            printf("Goodbye\n");
            break;
    }

} 
while(choice!=7);

return 0;
}