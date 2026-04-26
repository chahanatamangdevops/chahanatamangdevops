#include<stdio.h>

int main()
{
    int score = 0;
    int answer;
    int i;

    printf("Welcome genius (or soon-to-be one)! Let's start the game!");

    char questions[10][200] = {
        "What gets bigger the more you take away from it?",
        "What has a face but cannot smile?",
        "What runs but never walks?",
        "What has hands but cannot clap?",
        "What has a head and a tail but no body?",
        "What can travel the world while staying in one corner?",
        "What has a neck but no head?",
        "What has teeth but cannot bite?",
        "What has a bed but never sleeps?",
        "What has words but never speaks?"
    };

    char options[10][4][50] = {
        {"Hole","Box","Room","Stone"},
        {"Clock","Mask","Human","Doll"},
        {"River","Dog","Car","Bird"},
        {"Robot","Clock","Person","Statue"},
        {"Snake","Book","Coin","Lizard"},
        {"Phone","Stamp","Car","Plane"},
        {"Cat","Dog","Bottle","Human"},
        {"Dog","Chair","Comb","Book"},
        {"Cat","Dog","River","Human"},
        {"Dog","Phone","Book","Human"}
    };

    int correct[10] = {1,1,1,2,3,2,3,3,3,3};

    for(i = 0; i < 10; i++)
    {
        printf("\n\n%d. %s", i+1, questions[i]);
        printf("\n1.%s\n2.%s\n3.%s\n4.%s",
               options[i][0], options[i][1], options[i][2], options[i][3]);

        printf("\nYour answer: ");
        scanf("%d", &answer);

        if(answer == correct[i]){
            printf("Yay! You got it");
            score++;
        }
        else{
            printf("OOPS! You should have selected %s", options[i][correct[i]-1]);
        }
    }

    printf("\nYour final score is: %d out of 10", score);

    return 0;
}