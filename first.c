#include <stdio.h>

void combos(int score){
    int td2, td1, td, fg, safety;

    printf("\nPossible score combinations if team scores %d\n", score);

    for (td2 = 0; td2 * 8 <= score; td2++){
        for (td1 = 0; td1 * 7 <= score; td1++){
            for (td = 0; td * 6 <= score; td++){
                for (fg = 0; fg * 3 <= score; fg++){
                    for (safety = 0; safety * 2 <= score; safety++){
                        int total = td2 * 8 + td1 * 7 + td * 6 + fg * 3 + safety * 2;
                        if (total == score){
                            printf("%d TD + 2pt, %d TD + FG, %d TD, %d 3pt FG, %d Safety\n", td2, td1, td, fg, safety);
                        }
                    }
                }
            }
        }
    }
}

int main(){
    int score;

    while (1) {
        printf("Enter the NFL score (Enter 1 to stop): ");
        scanf("%d", &score);

        if (score == 1){
            printf("Exiting\n");
            break;
        }
        else {
            combos(score);
        }
    }
    return 0;
}