#include<stdio.h>
int main()
{
 int score=0;
 int answer;

 printf("Welcome genius (or soon-to-be one)! Let's start the game!");

 //question 1
 printf("\n1. What gets bigger the more you take away from it?");
 printf("\n1.Hole\n2.Box\n3.Room\n4.Stone ");
 printf("\nYour answer: ");
 scanf("\n%d",&answer);
 if(answer==1){
    printf("Yay! You got it");
    score++;
 }
 else
 {
printf("\n OOPS! You should have selected number 1.Hole.");
 }

 // question 2
 printf("\n2. What has a face but cannot smile?");
 printf("\n1.Clock\n2.Mask\n3.Human\n4.Doll ");
 printf("\nYour answer: ");
 scanf("\n%d",&answer);
 if(answer==1){
      printf("Yay! You got it");
      score++;
 }
 else
 {
   printf("\n OOPS! You should have selected number 1.Clock.");
 }

 // question 3
 printf("\n3. What runs but never walks?");
 printf("\n1.Dog\n2.River\n3.Car\n4.Bird ");
 printf("\nYour answer: ");
 scanf("\n%d",&answer);
 if(answer==2){
      printf("Yay! You got it");
      score++;
 }
 else
 {
   printf("\n OOPS! You should have selected number 2.River.");
 }

 // question 4
 printf("\n4. What has hands but cannot clap?");
 printf("\n1.Robot\n2.Clock\n3.Person\n4. Statue ");
 printf("\nYour answer: ");
 scanf("\n%d",&answer);
 if(answer==2){
      printf("Yay! You got it");
      score++;
 }
 else
 {
   printf("\n OOPS! You should have selected number 2.Clock.");
 }

 // question 5
 printf("\n5. What has a head and a tail but no body?");
 printf("\n1.Snake\n2.Book\n3.Coin\n4.Lizard ");
 printf("\nYour answer: ");
 scanf("\n%d",&answer);
 if(answer==3){
      printf("Yay! You got it");
      score++;
 }
 else
 {
   printf("\n OOPS! You should have selected number 3.Coin.");
 }

 //question 6
 printf("\n6. What can travel the world while staying in one corner?");
 printf("\n1.Phone\n2.Stamp\n3.Car\n4.Plane ");
 printf("\nYour answer: ");
 scanf("\n%d",&answer);
 if(answer==2){
      printf("Yay! You got it");
      score++;
 }
 else
 {
printf("\n OOPS! You should have selected number 2.Stamp.");
 }

 //question 7
 printf("\n7. What has a neck but no head?");
 printf("\n1.Cat\n2.Dog\n3.Bottle\n4.Human ");
 printf("\nYour answer: ");
 scanf("\n%d",&answer);
 if(answer==3){
      printf("Yay! You got it");
      score++;
 }
 else
 {
printf("\n OOPS! You should have selected number 3.Bottle.");
 }

 //question 8
 printf("\n8. What has teeth but cannot bite?");
 printf("\n1.Dog\n2.Chair\n3.Comb\n4.Book ");
 printf("\nYour answer: ");
 scanf("\n%d",&answer);
 if(answer==3){
      printf("Yay! You got it");
      score++;
 }
 else
 {
  printf("\n OOPS! You should have selected number 3.Comb.");
 }

 //question 9
 printf("\n9. What has a bed but never sleeps?");
 printf("\n1.Cat\n2.Dog\n3.River\n4.Human ");
 printf("\nYour answer: ");
 scanf("\n%d",&answer);
 if(answer==3){
      printf("Yay! You got it");
      score++;
 }
 else
 {
  printf("\n OOPS! You should have selected number 3.River.");
 }

 //question 10
 printf("\n10. What has words but never speaks?");
 printf("\n1.Dog\n2.Phone\n3.Book\n4.Human ");
 printf("\nYour answer: ");
 scanf("\n%d",&answer);
 if(answer==3){
      printf("Yay! You got it");
      score++;
 }
 else
 {
   printf("\n OOPS! You should have selected number 3.Book.");
 }

 printf("\nYour final score is: %d out of 10",score);
 return 0;
}