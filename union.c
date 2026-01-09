#include<stdio.h>
#include<string.h>
union book{
    int no;
    char author[50];
    float price;
    
};
int main(){
    union  book avengers;
   
    avengers.price=345.78;
   
    printf("%f\n",avengers.price);
}


