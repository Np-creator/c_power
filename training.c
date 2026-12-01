#include <stdio.h>
#include <stdlib.h>
#include <time.h>  // because everytime we need a new random number
                   // if not used it means, we get a single random number for every program we run 
int guessing_game(int random_number, int user_number, int count) {

    while (count < 5) {

        printf("\nEnter your num (0-19): ");
        if (scanf("%d", &user_number) != 1) {    // it means if we input another data type like a char
            printf("Invalid input!\n");          // returns an error 
            return 1;                            // what it returns is 1
            
        }

        if (random_number > user_number) {          //the first logical if
            printf("TOO SMALL!\n");
            count++;
        }
        else if (random_number < user_number) {     //the first else if connected to it
            printf("TOO BIG!!\n");
            count++;
        }
        else {
            printf("YOU WON!\n");                 // we have bigger and smaller values
            return 0;                             // else means here the value is not smaller or bigger so it's the same
        }
    }

    printf("\nGAME OVER! The number was %d\n", random_number);
    return 0;
}


int random_exercise(){

    int x,n;

    n = 5; 

    x = ++n;

    printf(" x -> %d n -> %d \n",x , n);

    int y,m;

    y = 6; 

    m = y ++; 

    printf(" y -> %d m -> %d \n",y , m);

}

int main(void) {

    srand(time(NULL));

    int random_number = rand() % 20;
    int user_number = 0;
    int count = 0;

    guessing_game(random_number, user_number, count);
    random_exercise();

    return 0;
}

