#include <stdio.h>
#include <stdlib.h>

int block1(){
   int i,b=0,temp=0;

    printf("Enter any number :");
    scanf("%d",&i);

    while(i!= 0){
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

int block4(){
int i,j;
for(i=1; i<=5;i++){

    for(j=1;j<=i;j++){
        printf("%d",j);

}
printf("\n");
    }
}
int block5(){
   int i=0,b=0;

    printf("Enter any number :");
    scanf("%d",&i);

    while(i!=0){

       b += 1;
       i/=10;

    }
    printf("answer :%d",b);
}



int block6(){

int i,n= 0;
int sum = 0;
do{
    scanf("%d",&i);
    if(i==0) continue;
    ++n;
    sum+=i;
}while (n<3);
printf("%d %d",i,sum);


}

//Triangle Shape
int block7(){


    int i,j;
    for(i = 1;i<=6;i++){
        for(j=1;j<=i;j++){
            printf("*");
        }
        printf("\n");

    }
return 0;
}
//
int block8(){

    int a =0,i,j,b=0;
    printf("Enter any number  to see the Table: ");
    scanf("%d%d",&a,&b);

    for(i=1;i<=b;i++){
        for(j=1;j<=a;j++)
        {
            printf("%2d x %2d = %02d\t",j,i,i*j);
        }
        printf("\n");
    }

}
int block9(){
int i,j;
for(i=1; i<=4;i++){

    for(j=1;j<=i;j++){
        printf("%d",i);

}
printf("\n");
    }
}
//for j

int block10(){
int i,j;
for(i=1; i<=4;i++){

    for(j=1;j<=i;j++){
        printf("%d",j);

}
printf("\n");
    }
}
// for k
int block11(){
int i,j,k=1;
for(i=1; i<=4;i++){

    for(j=1;j<=i;j++){
        printf("%d  ",k);
        k=k+1;

}
printf("\n");
    }
}


//incre decre
int block12(){
int i,j,k;
while(i<=10){
    printf("%d\n\t",i++);
}
while(i>=0){
    printf("%d\n",i--);
}

}
//Palindrome

int main(){
    int input=0,process=0,process2=0,duplicate;
    printf("Enter any number  : ");
    scanf("%d",&input);
    duplicate = input;
    while(input != 0){
        process2 = input % 10;
        process = process*10+process2;
        input = input/10;
    }

    if(process==duplicate){
        printf("palin");
    }
    else{
        printf("No");
    }
    return 0;
    }
