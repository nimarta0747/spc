#include <stdio.h>
void main(){
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    if(a>b){
        if(a>c){
            printf("A is the largest");
        }
        else if(c=a){
            printf("A and C are equal and greater than B.");
        }
        else{
            printf("C is the largest");
        }
    }
    else if(b>a){
        if(b>c){
            printf("B is the largest");
        }
        else if(b=c){
            printf("B and C are equal and greater than A");
        }
        else{
            printf("C is the largest");
        }
    }
    else{
        if(a>c){
            printf("A and B are equal and greater than c.");
        }
        else{
            printf("A and B are equal and smaller than C");
        }
    }
}