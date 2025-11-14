#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    // Same random variable na aaye!
    srand(time(0));

    // maximum balls per user = 10
    int maxBalls = 10;


    // User will play

    int user = 1;
    
    int userRun = 0; // runs of user in each iteration
    int computerRun = 0; // runs of computer in each iteration

    int userSum = 0; // Total scored by user

    printf("---- User batting begins ----");
    printf("\n");

    while (user == 1){
        // User will enter a no range (1, 6)
        printf("Enter user(1-6):");
        
        scanf("%d", &userRun);
        printf("\n");

        // Genearte random for computer
        computerRun = (rand() % 6) + 1;
        printf("Computer bowled: %d", computerRun);

        printf("\n");

        // user != computer, we will go again
        if (userRun != computerRun){
            userSum = userSum + userRun;
        }
        // user == computer, stop!
        else{
            user = 2;
        }  

        printf("\n");
    };

    printf("User out, total runs: %d", userSum);

    
    
   


    // computer will play
    int computer = 1;
    int computerSum = 0;
    
    

    printf("---- computer batting begins ----");
    printf("\n");

    while (computer == 1){
        // User will enter a no range (1, 6)
        printf("Enter user(1-6):");
        
        scanf("%d", &userRun);
        printf("\n");

        // Genearte random for computer
        computerRun = (rand() % 6) + 1;
        printf("Computer batting: %d", computerRun);

        printf("\n");

        // user != computer, we will go again
        if (userRun != computerRun){
            computerSum = computerSum + computerRun;
        }
        // user == computer, stop!
        else{
            computer = 2;
        }  
1
        printf("\n");
    };

    printf("computer out, total runs: %d\n\n", computerSum);

    // same steps until computer is out
    // now  checking who wins
    if( computerSum > userSum){
        printf("computer wins !");

    }else
    {
        printf("User Wins");
    }

    return 0; 
}