#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <time.h>
#include <string.h>
#include <stdbool.h>

struct Steve {
    int energy;
    int health;
    int hunger;
    int age;
    int happiness;
    bool alive;
};

void event(struct Steve *steve) {
    srand(time(NULL));

    int rand_event = rand() % 10;

    if (rand_event == 1) {
        printf("Steve tripped on a elevator!\n");
        printf("health--\n");
        steve->health -= 5;
    } else if (rand_event == 2) {
        printf("Steve sneezed on a baby!\n");
        printf("energy-\n");
        steve->energy -= 2;
    } else if (rand_event == 3) {
        printf("Steve endured crippling depression!\n");
        printf("happiness--\n");
        steve->happiness -= 10;
    } else if (rand_event == 4) {
        printf("Steve robbed a bank!\n");
        printf("energy+\n");
        printf("happiness++\n");
        steve->energy += 3;
        steve->happiness += 10;
    } else if (rand_event == 5) {
        printf("Steve went back in time!\n");
        printf("age--\n");
        printf("health++\n");
        steve->age -= 5;
        steve->health += 5;
    } else if (rand_event == 6) {
        printf("Steve got mugged!\n");
        printf("health-\n");
        printf("happiness--\n");
        steve->health -= 3;
        steve->happiness -= 15;
    } else if (rand_event == 7) {
        printf("Steve made South Carolina dissapear!\n");
        printf("energy--\n");
        printf("hunger+\n");
        printf("happiness++++\n");
        steve->energy -= 5;
        steve->hunger += 3;
        steve->happiness += 45;
    } else if (rand_event == 8) {
        printf("Steve got Freddy Fazbeared!\n");
        printf("energy++\n");
        printf("health--\n");
        printf("happiness+\n");
        steve->energy += 5;
        steve->health -= 7;
        steve->happiness += 2;
    } else if (rand_event == 9) {
        printf("Steve got sponsored by NordVPN!\n");
        printf("happiness----\n");
        steve->happiness -= 30;
    } else if (rand_event == 10) {
        printf("Was that the bite of 87!?!\n");
        printf("happiness+\n");
        steve->happiness -= 1;
    } else if (rand_event == 11) {
        printf("How tf did you do this?!\n");
        printf("alive----------------------------------------------------------------------\n");
        steve->alive = false;
    };
}

int main() {
    srand(time(NULL));
    struct Steve steve;
    steve.energy = 10;
    steve.health = 100;
    steve.hunger = 0;
    steve.age = 1;
    steve.happiness = 100;
    steve.alive = true;

    int sub_age = 0;
    int tick_rate = 5000;
    int rand_time = 0;

    char mode[20];
    printf("Enter mode (normal/turbo): \n");
    scanf("%19s", mode);
    if (strcmp(mode, "turbo") == 0) {
        tick_rate = 100;
    } else if (strcmp(mode, "super_turbo") == 0) {
        tick_rate = 1;
    }

    while (steve.alive == true) {
        steve.hunger += 1;
        steve.energy --;
        steve.happiness -= steve.hunger;
        sub_age++;
        rand_time++;

        if (steve.energy <= 0 || steve.health <= 0 || steve.happiness <= 0) {
            steve.alive = false;
        };
        if (steve.happiness <= 5) {
            steve.energy -= (steve.happiness - 50);
        };
        if (sub_age == 10) {
            steve.age++;
            sub_age = 0;
            steve.health--;
        };

        system("cls");

        printf("===STEVE 9000===\n");
        printf("\n");
        printf("Health: %d\n", steve.health);
        printf("Energy: %d\n", steve.energy);
        printf("Happiness: %d\n", steve.happiness);
        printf("Hunger: %d\n", steve.hunger);
        printf("Age: %d\n", steve.age);
        printf("----------------\n");

        if (steve.hunger > 3 || steve.energy <= 5) {
            printf("Steve ate some broccoli \n");
            steve.hunger = 0;
            steve.energy = 10;
            steve.happiness += 10;
            steve.health++;
        };

        if (rand_time >= 3) {
            event(&steve);
            rand_time = 0;
        };

        Sleep(tick_rate);
    };
    return 0;
}
