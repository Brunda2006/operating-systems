#include<stdio.h>
#include<stdbool.h>

bool flag[2]; 
int turn;

void process0()   // Pi
{
    flag[0] = true;
    turn = 1;

    while(flag[1] && turn == 1);

    // Critical Section
    printf("Process Pi in Critical Section\n");

    flag[0] = false;
}

void process1()   // Pj
{
    flag[1] = true;
    turn = 0;

    while(flag[0] && turn == 0);

    // Critical Section
    printf("Process Pj in Critical Section\n");

    flag[1] = false;
}

int main()
{
    flag[0] = flag[1] = false;

    process0();
    process1();

    return 0;
}
