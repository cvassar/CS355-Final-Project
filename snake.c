#include <stdio.h>
#include <stdlib.h>
#include <ncurses.h>
#include <time.h>

//Author: John Regalbuti for #define statements and variable definition
#define WIDTH 20 //Sets the size of the playing area
#define HEIGHT 20
#define WIN_LENGTH (WIDTH + HEIGHT + 2) // Sets length needed to win
#define SPEED 150 //Movement speed in ms

int snakeX[400]; //Array cords of snake
int snakeY[400];
int length = 3; //Starting length of snake
int FoodX, foodY; //Location of food variables
int direction = KEY_RIGHT; //Starts moving right
int gameOver =0;
int win=0; //Win or lose

// Author: Connor Vassar for placeFood
void placeFood(void) { //places food at random locations
    int valid;
    int i;
    do {
        valid = 1;
        foodX = rand() % WIDTH + 1; // random cord inside border
        foodY = rand() % HEIGHT + 1;
        for(i = 0; i < length; i++){ //check every part of the snake
            if(foodX == snakeX[i] && foodY == snakeY[i]){ //make sure food isnt on sthe snake
                valid = 0;
            }
        }
    } while (valid == 0);
}

int main(){



    return 0;
}
