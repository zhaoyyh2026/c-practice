//定义结构体
struct Student {
	long num;
	float score;
	struct Student *next;
};



//创建新节点
#include<stdlib.h>
#include<stdlib.h>
#include<stdlib.h>
struct Student *newNode = (struct Student*)malloc(sizeof(struct Student));
struct Student *newNode = (struct Student*)malloc(sizeof(struct Student));
struct Student* newNode = (struct Student*)malloc(sizeof(struct Student));
struct Student* newNode = (struct Student*)malloc(sizeof(struct Student));



//给节点填数据
newNode->num = 1001;
newNode->score = 95.5;
newNode->next = NULL;
//用指针访问结构体成员 等价于(*newNode).num
newNode->num = 1001;
newNode->score = 95.5;
newNode->next = NULL;



//尾插法建表
struct Student* tail=NULL;
struct Student* head=NULL;
if (head == NULL) {
	head = newNode;
	tail = newNode;
}else{
	tail->next = newNode;
	tail = newNode;
}


struct Student* head=NULL;
struct Student* tail;
if (head == NULL)
{
	head = newNode;
	tail = newNode;
}
else {
	tail->next = newNode;
	tail = newNode;
}
//遍历链表
struct Student* p = head;
while (p != NULL) {
	printf("%ld %.2f\n", p->num, p->score);
	p = p->next;
}

struct Student* p = head;
while (p != NULL) {
	printf("%ld %,2f\n");
	p = p->next;
}


//释放链表
struct Student* p = head;
while (p != NULL) {
	struct Student* temp = p;
	p = p->next;
	free(temp);
}
head = NULL;
tail = NULL;

typedef struct Student {
	int num;
	char name[20];
	float grade;
}Stu;
int main() {
	Stu s1;
	Stu* pstu;
	pstu = &s1;

	scanf_s("%d %s %f", &pstu->num, pstu->name,20,&pstu->grade);
	printf("学号：%d 姓名：%s 成绩： %f", pstu->num, pstu->name, pstu->grade);
	return 0;
}





//2025链表习题

#include<stdio.h>
#include<stdlib.h>//malloc动态分配内存需要
#include<string.h>//strcpy字符串拷贝

struct node {
	char info[20];
	int no;
	int grade;
	struct node* next;
};


//函数声明
struct node* creat();
void print(struct node* head);
struct node* insertNode(struct node* head, char info[], int no, int grade);

struct node* creat()
{
	struct node* head = NULL;
	struct node* p, * q;
	int n, i;
	char info[20];
	int grade;
	int no;
	scanf("%d", &n);
	for (i = 1;i <= n;i++)
	{
		scanf("%s%d%d", info, &no, &grade);
		p = (struct node*)malloc(sizeof(struct node));
		strcpy(p->info, info);
		p->no = no;
		p->grade = grade;
		p->next = NULL;
		if (i == 1)
		{
			head = p;
			q = p;
		}
		else {
			q->next = p;
			q = p;
		}
	}
	return(head);
}


//print函数的创建
void print(struct node* head)
{
	struct node* p;
	p = head;
	while (p != NULL)
	{
		printf("%s:%d %d->", p->info, p->no, p->grade);
		p = p->next;
	}
}

//insertNode函数的创建
struct node* insertNode(struct node* head, char* info, int no, int grade)
{
	struct node* p, * pNext, * preP;
	p = (struct node*)malloc(sizeof(struct node));
	strcpy(p->info, info);
	p->no = no;
	p->grade = grade;
	p->next = NULL;
	pNext = head;
	preP = NULL;
	while (pNext != NULL)
	{
		if (pNext->grade > p->grade)
			break;
		preP = pNext;
		pNext = pNext->next;
	}
	if (head == NULL)
		head = p;
	else if (pNext == head)
	{
		p->next = head;
		head = p;
	}
	else if (pNext != NULL)
	{
		p->next = pNext;preP->next = p;
	}
	else
		preP->next = p;
	return head;
}

//主函数
int main() {
	struct node* head;
	char info[20];
	int no;
	int grade;
	head = creat();
	scanf("%s%d%d", info, &no, &grade);
	head = insertNode(head, info, no, grade);
	print(head);
	return 0;
}


//再练习
struct node* creat()
{
	struct node* p, * q;
	struct node* head = NULL;
	char info[20];
	int grade;
	int no;
	int i, n;
	scanf("%d", &n);
	for (i = 1;i <= n;i++)
	{
		scanf("%s%d%d", info, &no, &grade);
		p = (struct node*)malloc(sizeof(struct node));
		strcpy(p->info, info);
		p->no = no;
		p->grade = grade;
		p->next = NULL;
		if (i==1)
		{
			head = p;
			q = p;
		}
		else
		{
			q->next = p;
			q = p;
		}
	}
	return (head);
}


void print(struct node* head)
{
	struct node* p;
	p = head;
	while (p != NULL)
	{
		printf(" % s: % d % d->", p->info, p->no, p->grade);
		p = p->next;
	}
}














