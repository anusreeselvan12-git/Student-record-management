#include<stdio.h>
#include<string.h>
#include<stdlib.h>
typedef struct student
{
        int roll_no;
        char name[20];
        float percentage;
        struct student *next;
}SLL;
void std_add(SLL **);
void std_print(SLL *);
void std_delete(SLL **);
void std_mod(SLL **);
void save(SLL *);
void sort(SLL *);
void delete_all(SLL **);
void reverse_link(SLL **);
void std_exit(SLL *);
int main()
{
SLL *head=0;
char op;
while(1)
{
printf("*****STUDENT RECORD MENU*****\n\na/A :add new recors\ns/S :show the list\nd/D :delete a record\nm/M :modify a record\nv/V :save file\nt/T :sort the list\nl/L : delete all the Record \nr/R :Reverse the list\ne/E :exit");
scanf(" %c",&op);
switch(op)
{
        case 'a':
        case 'A':         
                 std_add(&head);
                 break;
        case 's':
        case 'S':
                 std_print(head);
                 break;
        case 'd':
        case 'D':
                 std_delete(&head);
                 break;
        case 'm':
        case 'M':
                 std_mod(&head);
                 break;
        case 'v':
        case 'V':
                 save(head);
                 break;
        case 't':
        case 'T':
                 sort(head);
                 break;
        case 'l':
        case 'L':
                 delete_all(&head);
                 break;
        case 'r':
        case 'R':
                 reverse_link(&head);
                 break;
        case 'e':
        case 'E':
                 std_exit(head);
                 break;
        default:printf("invalid input\n");
}
}
}
void std_add(SLL **ptr)
{
SLL *new=*ptr;
new=malloc(sizeof(SLL));
printf("enter the name and percentage\n");
scanf("%s %f",new->name,&new->percentage);
if((*ptr==0)||((*ptr)->roll_no>1))
{
new->roll_no=1;
new->next=*ptr;
*ptr=new;
return;
}
SLL *curr=*ptr;
while(curr->next)
{
if(((curr->next->roll_no)-(curr->roll_no))>1)
break;
curr=curr->next;
}
new->roll_no=curr->roll_no+1;

if(new->roll_no<(*ptr)->roll_no)
{
new->next=*ptr;
*ptr=new;
}
else
{
SLL *pos=*ptr;
while((pos->next!=0)&&(new->roll_no>pos->next->roll_no))
pos=pos->next;
new->next=pos->next;
pos->next=new;
}
}
void std_print(SLL *ptr)
{
while(ptr)
{
printf("%d %s %f\n",ptr->roll_no,ptr->name,ptr->percentage);
ptr=ptr->next;
}
}
void std_delete(SLL **ptr)
{
SLL *del=*ptr,*prev;
SLL *display=*ptr;
if(*ptr==0)
{
printf("no records found\n");
return;
}
int c=0;
char ch1,ch2,name[20];
int rollno;
printf("R/r:enter roll no to delete\n");
scanf("%c",&ch1);
printf("N/n:enter name to delete\n");
scanf("%c",&ch2);

if((ch1=='N')||(ch2=='n'))
{
printf("enter the name to delete\n");
scanf("%s",name);
while(display)
{
if(strcmp(display->name,name)==0)
{
c++;
printf("%d %s %f\n",display->roll_no,display->name,display->percentage);
}
display=display->next;
}
if(c>1)
{
printf("Type roll no need to delete\n");
scanf("%d",&rollno);
while(del)
{
if((del->roll_no)==rollno)
{
if(*ptr==del)
*ptr=del->next;
else
prev->next=del->next;
free(del);
return;
}
prev=del;
del=del->next;
}
}
if(c==1)
{
while(del)
{
if(strcmp(del->name,name)==0)
{
if(*ptr==del)
*ptr=del->next;
else
prev->next=del->next;
free(del);
return;
}
prev=del;
del=del->next;
}
}
}
if((ch2=='R')||(ch2=='r'))
{
printf("enter the rollno to delete\n");
scanf("%d",&rollno);
while(del)
{
if((del->roll_no)==rollno)
{
if(*ptr==del)
*ptr=del->next;
else
prev->next=del->next;
free(del);
return;
}
prev=del;
del=del->next;
}
}
printf("no records found\n");
}
void std_mod(SLL **ptr)
{
SLL *p=*ptr;
int op,rollno,c=0;
char name[20],n[20];
float percentage,percent;
printf("-------Modify Student Record-------\n1.Search by roll no\n2.Search by Name\n3.Search by Percentage\n");
scanf("%d",&op);
switch(op)
{
        case 1:printf("Enter the Roll No to Search:");
               scanf("%d",&rollno);
               while(p)
               {
               if(p->roll_no==rollno)
               {
               printf("Record found for Roll No : %d\n",rollno);
               printf("New name :");
               scanf(" %s",name);
               printf("\n");
               printf("New percentage:");
               scanf(" %f",&percentage);
               printf("\n");
               strcpy(p->name,name);
               p->percentage=percentage;
               return;
               }
               p=p->next;
               }
               printf("No record found\n");
               break;
        case 2://char n[20];
               printf("Enter Name to  Search \n");
               scanf("%s",name);
               while(p)
               {
               if(strcmp(p->name,name)==0)
               {
               c++;
               printf("%d %s %f\n",p->roll_no,p->name,p->percentage);
               }
               p=p->next;
               }
               if(c>1)
               {
               SLL *q=*ptr;
               printf("Enter roll no that you need to delete\n");
               scanf("%d",&rollno);
               while(q)
               {
               if(q->roll_no==rollno)
               {
               printf("Record found for Roll No : %d\n",rollno);
               printf("New name :");
               scanf("%s",name);
               printf("\n");
               printf("New percentage:");
               scanf("%f",&percentage);
               printf("\n");
               strcpy(q->name,name);
               q->percentage=percentage;
               return;
               }
               q=q->next;
               }
               }
               if(c==1)
               {
               SLL *q=*ptr;
               while(q)
               {
               if(strcmp(q->name,name)==0)
               {
               printf("record found\n");
               printf("New name :");
               scanf(" %s",n);
               printf("\n");
               printf("New percentage:");
               scanf("%f",&percentage);
               printf("\n");
               strcpy(q->name,n);
               q->percentage=percentage;
               return;
               }
               q=q->next;
               }
               }
               printf("No record found\n");
               break;
       case 3://float percent;
               printf("Enter percentage to  Search \n");
               scanf("%f",&percentage);
               while(p)
               {
               if((p->percentage)==percentage)
               {
               c++;
               printf("%d %s %f\n",p->roll_no,p->name,p->percentage);
               }
               p=p->next;
               }
               if(c>1)
               {
               SLL *q=*ptr;
               printf("Enter roll no that you need to delete\n");
               scanf("%d",&rollno);
               while(q)
               {
               if(q->roll_no==rollno)
               {
               printf("Record found for Roll No : %d\n",rollno);
               printf("New name :");
               scanf("%s",name);
               printf("\n");
               printf("New percentage:");
               scanf("%f",&percent);
               printf("\n");
               strcpy(q->name,name);
               q->percentage=percent;
               return;
               }
               q=q->next;
               }
               }
               if(c==1)
               {
               SLL *q=*ptr;
               while(q)
               {
               if(q->percentage==percentage)
               {
               printf("record found\n");
               printf("New name :");
               scanf(" %s",n);
               printf("\n");
               printf("New percentage:");
               scanf("%f",&percent);
               printf("\n");
               strcpy(q->name,name);
               q->percentage=percent;
               return;
               }
               q=q->next;
               }
               }
               printf("No record found\n");
               break;
       default:printf("invalid option\n");
}
}
void save(SLL *ptr)
{
FILE *fp=fopen("student.data","w");
SLL *p=ptr;
while(p)
{
fprintf(fp,"%d %s %f\n",p->roll_no,p->name,p->percentage);
p=p->next;
}
fclose(fp);
}
void sort(SLL *ptr)
{
SLL *p1=ptr,*p2,*p=ptr;
int c=0;
while(p)
{
c++;
p=p->next;
}
printf("Enter\nN/n :sort with name\nP/p:sort with percentage\n");
char ch1;
scanf(" %c",&ch1);
if((ch1=='N')||(ch1=='n'))
{
int i,j;
SLL *t;
for(i=0;i<c;i++)
{
p2=p1->next;
for(j=0;j<c-1-i;j++)
{
if(strcmp(p1->name,p2->name)>0)
{
strcpy(t->name,p1->name);
strcpy(p1->name,p2->name);
strcpy(p2->name,t->name);

t->roll_no=p1->roll_no;
p1->roll_no=p2->roll_no;
p2->roll_no=t->roll_no;

t->percentage=p1->percentage;
p1->percentage=p2->percentage;
p2->percentage=t->percentage;

}
p2=p2->next;
}
p1=p1->next;
}
}
if((ch1=='P')||(ch1=='p'))
{
int i,j;
SLL *t;
for(i=0;i<c;i++)
{
p2=p1->next;
for(j=0;j<c-1-i;j++)
{
if(p1->percentage>p2->percentage)
{
strcpy(t->name,p1->name);
strcpy(p1->name,p2->name);
strcpy(p2->name,t->name);

t->roll_no=p1->roll_no;
p1->roll_no=p2->roll_no;
p2->roll_no=t->roll_no;

t->percentage=p1->percentage;
p1->percentage=p2->percentage;
p2->percentage=t->percentage;
}
p2=p2->next;
}
p1=p1->next;
}
}
}
void delete_all(SLL **ptr)
{
SLL *del=*ptr;
char ch;
printf("Do you want to delete all records?(y/n) :");
scanf(" %c",&ch);
if(*ptr==0)
{
printf("\nNo records found\n");
return;
}
while(del)
{
*ptr=del->next;
free(del);
del=*ptr;
}
printf("\nAll records are deleted.......\n");
}
void reverse_link(SLL **ptr)
{
SLL *t,*p=*ptr;
int c=0;
while(p)
{
c++;
p=p->next;
}
SLL **a=malloc(sizeof(SLL*)*c);
t=*ptr;
int i=0;
if(c>1)
{
while(t)
{
a[i++]=t;
t=t->next;
}
for(i=c-1;i>0;i--)
{
a[i]->next=a[i-1];
}
a[i]->next=0;
*ptr=a[c-1];
}
}
void std_exit(SLL *ptr)
{
char ch;
printf("Enter\nS/s :save and exit\nE/e :exit without saving\n");
scanf(" %c",&ch);
if((ch=='S')||(ch=='s'))
{
save(ptr);
exit(0);
}
if((ch=='E')||(ch=='e'))
exit(0);
}

