#include "megjelenit.h"
#include "beolvas.h"

#define SIZE 30;

int main()
{

    gif myGif;
    gif *pMyGif = &myGif;
    gif_input(pMyGif);
    print_gif(myGif);
    free_gif(myGif);
}
