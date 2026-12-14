#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

enum kits {
    WARRIOR,
    ARCHER,
    MAGICIAN,
    GOBLIN
};

struct charakter {
    char name[20];
    int hearts;
    int attackDamage;
    enum kits role;
};

static void showStatus(struct charakter p) {
    printf("===========================================================");
    printf("\nHere's your player profile:");
    printf("\nPlayer's Name: %s", p.name);

    char kitName[10];
    switch (p.role) {
        case WARRIOR: strcpy(kitName, "Warrior"); break;
        case ARCHER: strcpy(kitName, "Archer"); break;
        case MAGICIAN: strcpy(kitName, "Magician"); break;
        case GOBLIN: strcpy(kitName, "Goblin"); break;
        default: printf("\n\nError: Unexpected kit value (%d) in switch-case 2.\n", p.role); break;
    }

    printf("\nKit:           %s", kitName);
    printf("\nHearts:        %d", p.hearts);
    printf("\nAttack damage: %d", p.attackDamage);
    printf("\n===========================================================\n");
}

static void attack(const struct charakter *attacker, struct charakter *target) {
    if (attacker->hearts > 0) {
        target->hearts -= attacker ->attackDamage;
    }
}

static int nextRound() {
    static int round = 0;
    round++;
    return round;
}

int main() {
    int wam;

    struct charakter player;
    player.hearts = 0;
    player.attackDamage = 0;
    player.role = 0;


    printf("=========================Mini-Game=========================\n");
    printf("Enter your first name:\n");
    scanf("%19s", player.name);
    printf("Hi, %s! Welcome to my first little game. Here, I'm\n"
           "putting everything I've learned in C so far into practice.\n\n", player.name);
    printf("Choose a kit: "
           "\n1-Warrior  (Hearts:15 Attack damage:3)"       //case 1
           "\n2-Archer   (Hearts:10 Attack damage:5)"       //case 2
           "\n3-Magician (Hearts: 7 Attack damage:8)\n");   //case 3

    do {
        scanf("%d", &wam);
        if (wam < 1 || wam > 3) {
            printf("Invalid input. Please try again:\n");
        }
    } while (wam < 1 || wam > 3);

    switch (wam) {
        case 1: player.hearts += 15; player.attackDamage +=3; player.role = WARRIOR; break;
        case 2: player.hearts += 10; player.attackDamage +=5; player.role = ARCHER; break;
        case 3: player.hearts += 7; player.attackDamage +=8; player.role = MAGICIAN; break;
        default: printf("\nError: Unexpected kit value (%d) in switch-case 1.\n", wam); break;
    }

    int numberOfGoblins = 0;
    printf("Good choice, %s! How many goblins do you want to fight?\n", player.name);
    scanf("%d", &numberOfGoblins);

    struct charakter *goblins = malloc(numberOfGoblins * sizeof(struct charakter));
    for (int i = 0; i < numberOfGoblins; i++) {
        goblins[i].hearts = 12;
        goblins[i].attackDamage = 2;
        goblins[i].role = GOBLIN;
        strcpy(goblins[i].name, "Goblin");
    }

    int current = 0;

    printf("Watch out, there's a goblin, and he's going to fight you!");
    do {
        int attackMenu = 0;

        printf("\nRound %d", nextRound());
        printf("\n1-Attack");
        printf("\n2-Defend");
        printf("\n3-View Player Profile");
        printf("\n4-Exit Game\n");
        scanf("%d", &attackMenu);

        switch (attackMenu) {
            case 1:
                attack(&player, &goblins[current]);
                attack(&goblins[current], &player);

                if (goblins[current].hearts < 1) {
                    current++;
                    if (current < numberOfGoblins) {
                        printf("\nWatch out! Another goblin!\n");
                        printf("(%s Hearts = %d | Goblin Hearts = %d)", player.name, player.hearts, goblins[current].hearts);
                    }
                }
                else {
                    printf("(%s Hearts = %d | Goblin Hearts = %d)", player.name, player.hearts, goblins[current].hearts);
                }
                break;
            case 2:
                player.hearts -= goblins[current].attackDamage / 2;
                printf("(%s Hearts = %d | Goblin Hearts = %d)", player.name, player.hearts, goblins[current].hearts);
                break;
            case 3:
                showStatus(player); break;
            case 4:
                free(goblins);
                return 0;
            default: printf("Invalid input. Please try again:\n");
        }
    } while (current < numberOfGoblins && player.hearts > 0);

    if (goblins[0].hearts <= 0 && numberOfGoblins == 1) {
        printf("\n\nCongratulations %s! You defeated the goblin!", player.name);
    }
    else if (current == numberOfGoblins && numberOfGoblins > 1) {
        printf("\n\nCongratulations %s! You defeated %d goblins!", player.name, numberOfGoblins);
    }

    else {
        printf("\n\nYou lost %s. The goblin defeated you. \nMaybe you'll have better luck next time.", player.name);
    }
    printf("\n===========================================================\n");

    free(goblins);
    return 0;
}

