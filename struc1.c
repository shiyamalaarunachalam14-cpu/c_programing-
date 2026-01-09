#include<stdio.h>
#include<string.h>
struct student{
    int rollno;
    float fess;
    char name[14];
};
int main(){
    struct student hsc;
    hsc.rollno=7;
    strcpy(hsc.name,"max");
    hsc.fess=345.78;
    printf("%d\n",hsc.rollno);
    printf("%s\n",hsc.name);
    printf("%f\n",hsc.fess);
}
