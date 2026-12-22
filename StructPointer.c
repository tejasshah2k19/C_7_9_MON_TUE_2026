#include<stdio.h>

struct student{

    char name[30];
    int maths,sci,eng; 
    float perc;
    char grade; 
    

};

int main(){

    struct student s;
    struct student *p; 

    p = &s; 
    
    // printf("\nEnter name and marks of three subjects");
    // scanf("%s%d%d%d",&s.name,&s.maths,&s.sci,&s.eng);

    // printf("\nName = %s",s.name);
    // printf("\nMaths = %d",s.maths);
    // printf("\nSci = %d",s.sci);
    // printf("\nEng = %d",s.eng);
  
    
      //arrow 
      //struct pointer -> arrow pointer 

    printf("\nEnter name and marks of three subjects");
    scanf("%s%d%d%d",&p->name,&p->maths,&p->sci,&p->eng);


    //perc ->  
    //grade  90+ A 75+B 35+C 35F


    printf("\nName = %s",p->name);
    printf("\nMaths = %d",p->maths);
    printf("\nSci = %d",p->sci);
    printf("\nEng = %d",p->eng);
  
    



    return 0;
}