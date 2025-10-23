#include <stdio.h>
#include <stdlib.h>

int block1(){
   int i,b=0,temp=0;

    printf("Enter any number :");
    scanf("%d",&i);

    while(i!=0){
       temp=i%10;
       b=b*10+temp;
       i=i/10;

    }
    printf("answer :%d",b);
}


int block2()
{
int i=1;
int j=1;
int factorial=1;
printf("Enter any number : ");
scanf("%d",&j);

while(i<=j){

    factorial=factorial*i;
    i++;

}
    printf("%d\n",factorial);
}

int block3(){
 int i,num,sum;
 printf("Enter any number : ");
 scanf("%d",&num);


 while(num!=0){
    sum = i % 10;
    num=num+10;
    i =i/10;
 }
    printf("%d",num);
}

int block(){
int i,j;
for(i=1; i<=5;i++){

    for(j=1;j<=i;j++){
        printf("%d",j);

}
printf("\n");
    }
}
int main(){
   int i=0,b=0;

    printf("Enter any number :");
    scanf("%d",&i);

    while(i!=0){

       b += 1;
       i/=10;

    }
    printf("answer :%d",b);
}
