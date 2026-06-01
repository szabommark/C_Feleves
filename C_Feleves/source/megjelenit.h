#ifndef MEGJELENIT_H
#define MEGJELENIT_H

enum color
{
BLACK,
RED,
GREEN,
YELLOW,
BLUE,
MAGENTA,
CYAN,
WHITE
} typedef color;

struct image
{
    int width;
    int height;
    color **kep;
}typedef image;

struct gif
{
    image images[10];
}typedef gif;



#define RESET "\033[0m"
#define BG_BLACK "\033[40m"
#define BG_RED "\033[41m"
#define BG_GREEN "\033[42m"
#define BG_YELLOW "\033[43m"
#define BG_BLUE "\033[44m"
#define BG_MAGENTA "\033[45m"
#define BG_CYAN "\033[46m"
#define BG_WHITE "\033[47m"

#define TERMINAL_CLEAR "\033[2J"
#define TERMINAL_HOME "\033[2H"

void color_print(color);
void image_print(image);
void print_gif(gif);
void free_image(image img);
void free_gif(gif g);

#endif