#include<stdio.h>
int main(){
    int n;
    printf("Enter Percentage : ");
    scanf("%d",&n);

    if(n>=90){
        printf("A grade, Excellent Work !!");
    }
    else if(n>=80){
        printf("B grade, Welldone !!");
    }
    else if(n>=70){
        printf("C grade, Good Job !!");
    }
    else if(n>=60){
        printf("D grade, You pass but you could de better !!");
    }
    else if(n>=50){
        printf("E grade, Pass !!");
    }
    else{
        printf("F grade, Sorry! You Failed !!");
    }
}