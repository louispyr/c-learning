#include <stdio.h>
#include <string.h>

enum kits {
    WARRIOR,
    ARCHER,
    MAGICIAN
};

struct charakter {
    char name[20];
    int hearts;
    int attackDamage;
    enum kits role;
};

void showStatus(struct charakter p) {
    printf("===========================================================");
    printf("\nHere's your player profile: %s", p.name);
    printf("\nPlayer's Name: %s", p.name);

    char kitName[10];
    switch (p.role) {
        case WARRIOR: strcpy(kitName, "Warrior"); break;
        case ARCHER: strcpy(kitName, "Archer"); break;
        case MAGICIAN: strcpy(kitName, "Magician"); break;
        default: printf("\n\nError: Unexpected kit value (%d) in switch-case 2.\n", p.role); break;
    }

    printf("\nKit:           %s", kitName);
    printf("\nHearts:        %d", p.hearts);
    printf("\nAttack damage: %d", p.attackDamage);
    printf("\n===========================================================\n");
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
            printf("Inavlid input. Please try again:\n");
        }
    } while (wam < 1 || wam > 3);

    switch (wam) {
        case 1: player.hearts += 15; player.attackDamage +=3; player.role = WARRIOR; break;
        case 2: player.hearts += 10; player.attackDamage +=5; player.role = ARCHER; break;
        case 3: player.hearts += 7; player.attackDamage +=8; player.role = MAGICIAN; break;
        default: printf("\nError: Unexpected kit value (%d) in switch-case 1.\n", wam); break;
    }

    showStatus(player);

    //in work...

    return 0;
}
