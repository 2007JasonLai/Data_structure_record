//线性表头插
#include<stdio.h>
typedef int Status;
#define ERROR -1
#define OK 1
#define OVERFLOW -2
//定义线性表结构
typedef struct{
    int a[100]; //最大存100个数
    int lenth;  //标记已存数据的个数长度
}Sqlist;

Status ListInserst_Sq(int inserst_number,Sqlist *K){
    //先对数组扩容
    K->lenth++;
    //在判断扩容的数组是否越界，如果越界，返回OVERFLOW
    if(K->lenth>=100) return OVERFLOW;
    //lenth-1为原来的lenth,再-1就是存入数据的最大下标
    for(int i= K->lenth-2; i>=0; i--){
        //从后往前移动数据，确保不会被覆盖掉原数据
        K->a[i+1] = K->a[i];
    }
    //原数据全部移动完之后，再把新的数据插入到数组的第一个位置中
    K->a[0] = inserst_number;
    return OK;
}

int main(){
    //构造一个空的线性表
    Sqlist L;
    L.lenth = 0;
    //输入
    for(int i=0;i<6;i++){
        scanf("%d",&L.a[i]);
        L.lenth++;
    }
    //输入要插入数字
    int b;
    scanf("%d",&b);
    
    ListInserst_Sq(b,&L);
    //再输出头插后的数组
    for(int i=0;i<L.lenth;i++){
        printf("%d ",L.a[i]);
    }
    return 0;
}