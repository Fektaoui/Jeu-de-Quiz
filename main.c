#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i;
    int ans, point=0;

    printf("\n\t\t\t Welcome to the Game\n");
    printf("\t\t\t >>> Press 7 to start the game\n");
    printf("\t\t\t >>> Press 0 to quit the game\n");
    printf("\t\t\t ");
    scanf("%d",&i);

    if(i=7){
        printf("\t\t\t The game has started\n\n");
    }else if(i=0){
        printf("\t\t\t The game has ended\n\n");
    }else{
        printf("\t\t\t Invalid!!!\n\n");
    }

    if(i=7){
        printf("\t\t\t 1) What is the capital of France?\n");
        printf("\t\t\t\t 1. London\n");
        printf("\t\t\t\t 2. Paris\n");
        printf("\t\t\t\t 3. Rome\n");
        printf("\t\t\t\t 4. Madrid\n\n");

        printf("\t\t\t Enter your answer: ");
        scanf("%d",&ans);

        if(ans==2){
            printf("\t\t\t Correct Answer!!!\n\n");
            point+=1;
        }else{
            printf("\t\t\t Wrong Answer!!!\n\n");
        }

        printf("\t\t\t 2) How many days are there in a week?\n");
        printf("\t\t\t\t 1. Five\n");
        printf("\t\t\t\t 2. Six\n");
        printf("\t\t\t\t 3. Seven\n");
        printf("\t\t\t\t 4. Eight\n\n");

        printf("\t\t\t Enter your answer: ");
        scanf("%d",&ans);

        if(ans==3){
            printf("\t\t\t Correct Answer!!!\n\n");
            point+=1;
        }else{
            printf("\t\t\t Wrong Answer!!!\n\n");
        }

        printf("\t\t\t 3) Which planet is know as the Red Planet?\n");
        printf("\t\t\t\t 1. Venus\n");
        printf("\t\t\t\t 2. Mars\n");
        printf("\t\t\t\t 3. Jupiter\n");
        printf("\t\t\t\t 4. Saturn\n\n");

        printf("\t\t\t Enter your answer: ");
        scanf("%d",&ans);

        if(ans==2){
            printf("\t\t\t Correct Answer!!!\n\n");
            point+=1;
        }else{
            printf("\t\t\t Wrong Answer!!!\n\n");
        }

        printf("\t\t\t 4) What is the largest ocean in the world?\n");
        printf("\t\t\t\t 1. Atlantic Ocean\n");
        printf("\t\t\t\t 2. Indian Ocean\n");
        printf("\t\t\t\t 3. Arctic Ocean\n");
        printf("\t\t\t\t 4. Pacific Ocean\n\n");

        printf("\t\t\t Enter your answer: ");
        scanf("%d",&ans);

        if(ans==4){
            printf("\t\t\t Correct Answer!!!\n\n");
            point+=1;
        }else{
            printf("\t\t\t Wrong Answer!!!\n\n");
        }

        printf("\t\t\t 5) Which animal is known as the King of the Jungle?\n");
        printf("\t\t\t\t 1. Tiger\n");
        printf("\t\t\t\t 2. Elephant\n");
        printf("\t\t\t\t 3. Lion\n");
        printf("\t\t\t\t 4. Giraffe\n\n");

        printf("\t\t\t Enter your answer: ");
        scanf("%d",&ans);

        if(ans==3){
            printf("\t\t\t Correct Answer!!!\n\n");
            point+=1;
        }else{
            printf("\t\t\t Wrong Answer!!!\n\n");
        }

        printf("\t\t\t 6) How many colors are there in a rainbow?\n");
        printf("\t\t\t\t 1. Five\n");
        printf("\t\t\t\t 2. Six\n");
        printf("\t\t\t\t 3. Seven\n");
        printf("\t\t\t\t 4. Eight\n\n");

        printf("\t\t\t Enter your answer: ");
        scanf("%d",&ans);

        if(ans==3){
            printf("\t\t\t Correct Answer!!!\n\n");
            point+=1;
        }else{
            printf("\t\t\t Wrong Answer!!!\n\n");
        }

        printf("\t\t\t 7) Who wrote Romeo and Juliet?\n");
        printf("\t\t\t\t 1. Charles Dickens\n");
        printf("\t\t\t\t 2. William Shakespeare\n");
        printf("\t\t\t\t 3. Mark Twain\n");
        printf("\t\t\t\t 4. J.K. Rowling\n\n");

        printf("\t\t\t Enter your answer: ");
        scanf("%d",&ans);

        if(ans==2){
            printf("\t\t\t Correct Answer!!!\n\n");
            point+=1;
        }else{
            printf("\t\t\t Wrong Answer!!!\n\n");
        }

        printf("\t\t\t 8) What is the chemical symbol for water?\n");
        printf("\t\t\t\t 1. CO2\n");
        printf("\t\t\t\t 2. O2\n");
        printf("\t\t\t\t 3. H2O\n");
        printf("\t\t\t\t 4. NaCl\n\n");

        printf("\t\t\t Enter your answer: ");
        scanf("%d",&ans);

        if(ans==3){
            printf("\t\t\t Correct Answer!!!\n\n");
            point+=1;
        }else{
            printf("\t\t\t Wrong Answer!!!\n\n");
        }

        printf("\t\t\t 9) Which country is famous for the pyramids of Giza?\n");
        printf("\t\t\t\t 1. Greece\n");
        printf("\t\t\t\t 2. Egypt\n");
        printf("\t\t\t\t 3. Mexico\n");
        printf("\t\t\t\t 4. India\n\n");

        printf("\t\t\t Enter your answer: ");
        scanf("%d",&ans);

        if(ans==2){
            printf("\t\t\t Correct Answer!!!\n\n");
            point+=1;
        }else{
            printf("\t\t\t Wrong Answer!!!\n\n");
        }

        printf("\t\t\t 10) What is the fastest land animal?\n");
        printf("\t\t\t\t 1. Lion\n");
        printf("\t\t\t\t 2. Horse\n");
        printf("\t\t\t\t 3. Cheetah\n");
        printf("\t\t\t\t 4. Leopard\n\n");

        printf("\t\t\t Enter your answer: ");
        scanf("%d",&ans);

        if(ans==3){
            printf("\t\t\t Correct Answer!!!\n\n");
            point+=1;
        }else{
            printf("\t\t\t Wrong Answer!!!\n\n");
        }

        printf("\t\t\t You have scored %d points\n",point);
    }
    return 0;
}
