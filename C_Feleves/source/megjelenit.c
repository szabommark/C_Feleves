#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include "megjelenit.h"

void color_print(color szin)
{
    switch (szin)
    {
    case BLACK:
        printf("%s %s", BG_BLACK, RESET);
    break;
    case RED:
        printf("%s %s", BG_RED, RESET);
    break;
    case GREEN:
        printf("%s %s", BG_GREEN, RESET);
    break;
    case YELLOW:
        printf("%s %s", BG_YELLOW, RESET);
    break;
    case BLUE:
        printf("%s %s", BG_BLUE, RESET);
    break;
    case MAGENTA:
        printf("%s %s", BG_MAGENTA, RESET);
    break;
    case CYAN:
        printf("%s %s", BG_CYAN, RESET);
    break;
    case WHITE:
        printf("%s %s", BG_WHITE, RESET);
    break;


    default:
        printf("Nincs ilyen szin");
        break;
    }
}

void image_print(image inputImg)
{
    
    for (int i = 0; i < inputImg.height; i++)
    {
        for (int j = 0; j < inputImg.width; j++)
        {
            color_print(inputImg.kep[i][j]);
        }
        printf("\n");
    }
}


void print_gif(gif g)
{
    for (int i = 0; i < 10; i++)
    {
        printf(TERMINAL_CLEAR);
        printf(TERMINAL_HOME);
        image_print(g.images[i]);
        sleep(1);
    }
    
}

void free_image(image img) 
{
    for (int i = 0; i < img.height; i++) 
    {
        free(img.kep[i]);
    }
    free(img.kep);
}

void free_gif(gif g) 
{
    for (int i = 0; i < 10; i++) 
    {
        free_image(g.images[i]);
    }
}

