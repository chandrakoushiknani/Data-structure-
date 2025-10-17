#include<stdio.h>
struct student
{
char name[10];
int marks;	
int math,phy,cse,chem;
};
int main(){
	int i,n;
	struct student s1[10];
//	s1.rollnumber = 122328;
//	printf("%d",s1.rollnumber);
printf("Enter the No.of Students\n");
scanf("%d",&n);

   for(i=0;i<n;i++){
    printf("enter the student %d details: \n",i+1);
    
    printf("ENter student Name  :\n");
   	scanf("%s",&s1[i].name);
   	
   	printf("Enter Marks :\n");
   	scanf("%d",&s1[i].marks);

   }
   printf("_______student______\n");
   printf("Name  \t Marks\n");
   
   for(i=0;i<n;i++){
   	
   	printf("%s   \t",s1[i].name);
   	printf("%d   \t\n" ,s1[i].marks);
   	
   }
     // printf("%.2f\n",sizeof(struct student));
   return 0;	
}
