#include <stdio.h>
#include <stdlib.h>
/*
void swap(int  *address1,int *address2 ){
int temp ;

temp = *address1;
*address1 =*address2;
*address2 =temp;


}

int main()
{
    int num1,num2;


    printf("Enter number 1 : ");
    scanf("%d",&num1);

    printf("Enter number 2 : ");
    scanf("%d",&num2);

    printf("\n\nBefore\n ");
    printf("THe value of Number 1 = %d\n value of Number 2 is = %d \n",num1,num2);

    swap(&num1,&num2);
    printf("\n\nAfter\n\n");
    printf("\nThe value of Number 1 =%d \n value of Number 2 =%d",num1,num2);

    return 0;
}


int sum(int  *address1,int *address2 ){

*address1 + *address2;

}

int main()
{
    int num1,num2;


    printf("Enter number 1 : ");
    scanf("%d",&num1);

    printf("Enter number 2 : ");
    scanf("%d",&num2);

    printf("THe sum of Number 1 = %d\n value of Number 2 is = %d  is  [ %d ]\n",num1,num2,sum(num1,num2));



    return 0;
}




void p_array(int array[]){
int size =5;
int i;



for(i=0;i<size;i++){

printf("Enter any number for array index [i] :  ",i);

scanf("%d",&array[i]);
}
for(i=0;i<size;i++){

printf("%d  ",array[i]);

}

}

int main(){
int array1[5],i;

p_array(array1);

}


////SIR QAMBER's METHOD

int main(){

int size =5;
int array[size];
int *p;
int i;
p =&array[0];

for(i=0;i<size;i++){

printf("Enter any number for array index [%d] :  ",i);
scanf("%d",p);
p++;

}

p=&array[0];

for(i=0;i<size;i++){

printf("%d  ",*p);
p++;

}

return 0;
}


//Learning structures



struct Books{  //structure name

//structure variable
int id;
char book_name[50];
char author[50];
int pub_year;
};
//SUB variables of variable
int main(){

struct Books Cs_book;
struct Books FOP;

printf("Enter ID of CS Book : ");
scanf("%d",&Cs_book.id);
printf("Enter name of Cs Book : ");
scanf("%s",&Cs_book.book_name);

printf("Enter ID of FOP Book : ");
scanf("%d",&FOP.id);
printf("Enter name of FOP Book : ");
scanf("%s",&FOP.book_name);

printf("\n CS_book ID = %d\n CS book NAME = %s \n FOP ID = %d  \n FOP NAME = %s \n",Cs_book.id,Cs_book.book_name,FOP.id,FOP.book_name);
return 0;

}


struct Company{

char name[50];
char address[50];
int phone;
int no_employee;

};


int main(){

struct Company company1;


printf("Enter name of company : ");
scanf("%s",&company1.name);

printf("Enter phone no of company : ");
scanf("%d",&company1.phone);

printf("Enter address of company :");
scanf("%s",&company1.address);

printf("Enter number of total employees company : ");
scanf("%d",&company1.no_employee);

printf("\nNAME =  %s \nPhone = %d \nAddress = %s \nNO OF Employees = %d \n",company1.name,company1.phone,company1.address,company1.no_employee);

}

struct Books{
    int id;
    char book_name[50];
    char author[50];
    int pub_year;
};
int main()
{
    int sizeofmyLibary=5,i;
    struct Books book[sizeofmyLibary];
    for(i=0;i<sizeofmyLibary;i++)
    {
       printf("Enter Id of Book %d: ",i);
       scanf("%d",&book[i].id);
       printf("Enter name of Book %d: ",i);
       scanf("%s",&book[i].book_name);
       printf("Enter author of Book %d: ",i);
       scanf("%s",&book[i].author);
       printf("Enter Pubish year of Book %d: ",i);
       scanf("%d",&book[i].pub_year);

    }
}




//space counter

int count_space(const char s[]){

int count=0,i;
for(i=0;s[i]!= '\0';i++)
if(s[i] == ' ') count++;

return count;

}

int main(){

int count=0;

char name[100];

gets(name);
count=count_space(name);

puts(name);

printf("%d",count);
return 0;
}


//vowel counter

int count_space(const char s[]){

int count=0,i;
for(i=0;s[i]!= '\0';i++)
if(s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u') count++;

return count;

}

int main(){

int count=0;

char name[100];

gets(name);
count=count_space(name);

puts(name);

printf("%d",count);
return 0;
}
*/



struct student{

char name[50];
int id,age;
char sex;
};

int main(){
int i;

struct student Class[1];

for(i=0;i<1;i++){


    printf("Enter student %d your name :  ",i+1);
    scanf("%s",&Class[i].name);

    printf("Enter student %d your ID  : ",i+1);
    scanf("%d",&Class[i].id);

    printf("Enter student %d your Age  : ",i+1);
    scanf("%d",&Class[i].age);

    printf("Enter student %d your Gender : ",i+1);
    scanf(" %c",&Class[i].sex);
   }


for(i=0;i<1;i++){
printf("\n\t\tStudent %d Information\t",i+1);

printf("\nStudent 1 name is  : %s \n",Class[i].name);
printf("Student 1 id is :  %d \n",Class[i].id);
printf("Student 1 age is : %d \n",Class[i].age);
printf("Student 1 Gender is : %c \n  ",Class[i].sex);
}
}
