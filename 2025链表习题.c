2025链表考试题
//头文件
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

//建立节点
struct node{
  struct node*next;
  char info[20];
  int grade;
  int no;
};

//函数声明
struct node*creat();
void print(struct node*head);
struct node*insert(struct node*head,char *info,int no,int grade);

//creat函数的创立
struct node*creat()
{
  struct node *q,*p,*head=NULL;
  int n,i;
  int no;
  int grade;
  char info[20];
  scanf("%d",&n);
  for(i=1;i<=n;i++)
  {
    scanf("%s%d%d",info,&no,&grade);
    p=(struct node*)malloc(sizeof(struct node));
    strcpy(p->info,info);
    p->no=no;
    p->grade=grade;
    
    if(i==1)
      head=p;
    else
    q->next=p;
    q=p;
  }
  return head;
}

//print函数的创立
void print(struct node*head)
{
  struct node*p;
  p=head;
  while(p!=NULL)
  {
    printf("%s:%d %d->",p->info,p->no,p->grade);
    p=p->next;
  }
}

//insert函数的创立
struct node*insert(struct node*head,char *info,int no,int grade)
{
  struct node *p,*preP,*pNext;
  p=(struct node*)malloc(sizeof(struct node));
  strcpy(p->info,info);
  p->no=no;
  p->grade=grade;
  preP=NULL;
  pNext=head;
  
  while(pNext!=NULL){
    if(p->grade<pNext->grade)
      break;
    else
    { preP=pNext;
    pNext=pNext->next;}
    }
    
    if(head==NULL)
      head=p;
    else if(pNext==NULL)
    preP->next=p;
    else if(pNext==head)
    {
      p->next=head;
    head=p;
    }
    else
    {
      p->next=pNext;
      preP->next=p;
    }
  return head;
}

int main()
{
  struct node*head;
  char info[20];
  int no;
  int grade;
  head=creat();
  scanf("%s%d%d",info,&no,&grade);
  head=insert(head,info,no,grade);
  print(head);
  return 0;
}




#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct node{
  char info[20];
  int no;
  int grade;
  struct node*next;
};
struct node*creat();
void print(struct node*head);
struct node*insert(struct node*head,char *info,int no,int grade);
struct node*creat(){
  struct node *p,*q,*head=NULL;
  int n,i;
  int no;
  int grade;
  char info[20];
  scanf("%d",&n);
  for(i=1;i<=n;i++){
    scanf("%s%d%d",info,&no,&grade);
    p=(struct node*)malloc(sizeof(struct node));
    strcpy(p->info,info);
    p->no=no;
    p->grade=grade;
    if(i==1)
      head=p;
    else
      q->next=p;
    q=p;
  }
  return head;
}
void print(struct node*head){
  struct node *p;
  p=head;
  while(p!=NULL)
  {
    printf("%s:%d->",p->info,p->grade);
    p=p->next;
  }
}
struct node *insert(struct node*head,char *info,int no,int grade)
{
  struct node *p,*preP,*pNext;
  p=(struct node*)malloc(sizeof(struct node));
  strcpy(p->info,info);
  p->no=no;
  p->grade=grade;
  preP=NULL;
  pNext=head;
  while(pNext!=NULL)
  {
    if(p->no<pNext->no)
      break;
    else
    {preP=pNext;
    pNext=pNext->next;}
  }
  if(head==NULL)
    head=p;
  else if(pNext==NULL)
    preP->next=p;
  else if(pNext==head)
  {
    p->next=head;
    head=p;
  }
  else {
    p->next=pNext;
    preP->next=p;
  }
  return head;
}
int main(){
  struct node*head;
  char info[20];
  int no;
  int grade;
  head=creat();
  scanf("%s%d%d",info,&no,&grade);
  head=insert(head,info,no,grade);
  print(head);
  return 0;
}