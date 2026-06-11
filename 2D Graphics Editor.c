#define ROWS 20
#define COLS 40

char canvas[ROWS][COLS];

void initializeCanvas()
{
    for(int i=0;i<ROWS;i++)
    {
        for(int j=0;j<COLS;j++)
        {
            canvas[i][j]='_';
        }
    }
}

void displayCanvas()
{
    for(int i=0;i<ROWS;i++)
    {
        for(int j=0;j<COLS;j++)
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
        for(int i=y1;i<=y2;i++)
            canvas[i][x1]='*';
    }
    else if(y1==y2)
    {
        for(int i=x1;i<=x2;i++)
            canvas[y1][i]='*';
    }
}

void drawRectangle(int x, int y, int width, int height)
{
    for(int i=x; i<x+width; i++){
        canvas[y][i]='*';
        canvas[y+height-1][i]='*';
    }
    for(int i=y; i<y+height; i++){
        canvas[i][x]='*';
        canvas[i][x+width-1]='*';
    }
}

void drawTriangle(int x, int y, int size){
    for(int i=0; i<size; i++){
        canvas[y+i][x-i]='*';
        canvas[y+i][x+i]='*';
    }
    for(int i=x-size+1; i<=x+size-1;i++)
    canvas[y+size-1][i]='*';
}

#include<math.h>
void drawCircle(int cx, int cy, int r){
    for(int x=0; x<ROWS; x++){
        for(int y=0; y<COLS; y++){
            int d=(x-cx)*(x-cx)+(y-cy)*(y-cy);
            if(abs(d-r*r)<=r)
            canvas[x][y]='*';
        }
    }
}

void eraseArea(int x, int y, int width, int height){
    for(int i=y; i<y+height; i++){
        for(int j=x; j<x+width; j++){
            canvas[i][j]='_';
        }
    }
}

do
{
    printf("\n1.Line");
    printf("\n2.Rectangle");
    printf("\n3.Circle");
    printf("\n4.Triangle");
    printf("\n5.Display");
    printf("\n6.Delete");
    printf("\n7.Exit");

    scanf("%d",&choice);

    switch(choice)
    {
        case 1:
            // draw line
            break;

        case 2:
            // draw rectangle
            break;

        case 3:
            // draw circle
            break;

        case 4:
            // draw triangle
            break;

        case 5:
            displayCanvas();
            break;

        case 6:
            // delete area
            break;
    }

}while(choice!=7);