#include<stdio.h>
int main()
{
    float marks;
    printf("enter your marks : ");
    scanf("%f",&marks);
    if(marks <= 30){ 
        printf("C grade");

    }
    else if(marks >= 30 && marks < 70) 
{
    printf("B grade");

}
else if ( marks >= 70 && marks < 90){
    printf("A grade");

}
else if (marks >= 90 && marks <= 100){
    printf("A++ grade");

}
else {
    printf(" wrong marks");

}
return 0;
}