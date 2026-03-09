#include <stdio.h>

// Normally enums are in all capital
// they are used as states like idle running as far as i have learnt.

enum Colours
{
    RED,
    BLUE,
    GREEN,
    PINK,
    ORANGE,
    PURPLE,
    YELLOW
};

int main()
{

    enum Colours color = RED;
    if (color == RED || color == GREEN || color == BLUE)
        printf("Primary");
    else
        printf("Random");

    return 0;
}