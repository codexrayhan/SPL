#include <stdio.h>


struct Player {
    char name[50];
    char country[50];
    int runs[3];
    int wickets[3];
    int points[3];
};


int calculatePoints(int runs) {
    if (runs <= 25)
        return 5;
    else if (runs <= 50)
        return 10;
    else if (runs <= 75)
        return 15;
    else
        return 20;
}


int findMOM(struct Player p) {
    int maxPoints = -1;
    int momIndex = -1;
    for (int i = 0; i < 3; i++) {
        if (p.points[i] > maxPoints) {
            maxPoints = p.points[i];
            momIndex = i;
        }
    }
    return momIndex;
}

int main() {
    struct Player players[2];
    int totalPoints[2] = {0};


    for (int i = 0; i < 2; i++) {
        printf("Enter details for Player %d:\n", i + 1);
        printf("Name: ");
        scanf("%s", players[i].name);
        printf("Country: ");
        scanf("%s", players[i].country);
        printf("Runs for 3 matches: ");
        for (int j = 0; j < 3; j++) {
            scanf("%d", &players[i].runs[j]);
            players[i].points[j] = calculatePoints(players[i].runs[j]);
            totalPoints[i] += players[i].points[j];
        }
        printf("Wickets for 3 matches: ");
        for (int j = 0; j < 3; j++) {
            scanf("%d", &players[i].wickets[j]);
            totalPoints[i] += players[i].wickets[j] * 12;
        }
    }


    for (int i = 0; i < 3; i++) {
        printf("\nMatch %d:\n", i + 1);
        for (int j = 0; j < 2; j++) {
            printf("%s points: %d\n", players[j].name, players[j].points[i]);
        }
        int momIndex = findMOM(players[0]);
        printf("MOM: %s\n", players[momIndex].name);
    }


    int seriesMOM = (totalPoints[0] > totalPoints[1]) ? 0 : 1;
    printf("\nMan of the Series: %s\n", players[seriesMOM].name);

    return 0;
}
