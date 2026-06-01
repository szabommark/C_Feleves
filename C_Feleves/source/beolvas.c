#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "beolvas.h"

void gif_input(gif* inputGif){
    char sFileName[255];
    FILE *fbe;
    printf("Ird be a file nevet: ");
    scanf("%s", sFileName);

    for (int i = 0; i < 10; i++)
    {
        char openFileName[259] = "";
        sprintf(openFileName, "../input/%s.bg%d", sFileName, i);
        fbe = fopen(openFileName, "r");
        if (fbe == NULL)
        {
            printf("Nincs ilyen file: %s\n", openFileName);
        }
        else
        {
            int n = 0;
            int ssz = 0;
            int row = 0;
            int col = 0;
            image img;
            //printf("%s\n",openFileName);
            while (fscanf(fbe, " %d", &n) == 1)
            {
                //printf("%d\n",ssz);
                if (ssz == 0)
                {
                    img.width = n;
                }
                else if (ssz == 1)
                {
                    img.height = n;
                    img.kep = (color **)malloc(img.height * sizeof(color *));
                    for (int k = 0; k < img.height; k++)
                    {
                        img.kep[k] = (color*)malloc(img.width * sizeof(color));
                    }
                }
                else
                {
                    if (row<img.height)
                    {
                        if (col < img.width)
                        {
                            img.kep[row][col] = (color)n;
                            col++;
                        }
                        else
                        {
                            col = 0;
                            row++;
                            img.kep[row][col] = (color)n;
                            col++;
                        }
                    }
                }
                ssz++;      
            }
            //printf("End\n");
            inputGif->images[i] = img;
            //printf("End2\n");
        }
        //printf("End3\n");
        fclose(fbe);
        //printf("End4\n");
    }
}