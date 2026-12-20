#include <stdio.h>

void display(void)
{
    auto int x = 10;
    int y = 20; // auto by default
    x++;
    printf("%d ", x);
}

// scope of x is limited to display function and its lifetime ends when the function returns

int main(void)
{
    display();
    display();
    display();

    return 0;
}
