//中间插入
#include<stdio.h>
typedef int Status;

#define OK 1;
#define ERROR -1;
#define OVERFLOW -2;
typedef struct{
    int a[100];
    int length;
}sqlist;

Status ListInsert(sqlist *p,int loc,int num){
  //判断插入的位置是否超出数组的最大容量
  if(loc<0 || loc>=100) return OVERFLOW;
  //物理存储的下标和数组存储的下标相差1
  //从后往前向后挪一位，腾出位置
  for(int i=p->length-1;i>=loc-1;i--){
    p->a[i+1] = p->a[i];
  }
  //放入插入的数字
  p->a[loc-1] = num;
  //存储长度+1
  p->length++;
  return OK;
}

int main(){
  sqlist L;
  L.length = 0;
  //输入的数字的个数n
  printf("Please input the number of items:");
  scanf("%d",&L.length);
  if(L.length<=0 || L.length>100)
  return ERROR;
  //输入数字 
  printf("Please input number:");
  for(int i=0;i<L.length;i++){
    scanf("%d",&L.a[i]);
  }
  //要插入数字的位置
  printf("Please input the insert number's location:");
  int i;
  scanf("%d",&i);
  if(i<=0 || i>L.length) return ERROR;
  //要插入的数字
  printf("Please input the insert number:");
  int insnum;
  scanf("%d",&insnum);
  //开始中间插入
  ListInsert(&L,i,insnum);

  for(int i=0;i<L.length;i++){
    printf("%d ",L.a[i]);
  }
  return 0;
}