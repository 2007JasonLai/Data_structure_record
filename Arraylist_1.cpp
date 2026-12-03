//顺序表的模拟实现
#include<iostream>
using namespace std;
//The first kind of Arraylist 头插
void front_back(int a[],int new_value,int lenth){
    for(int i=lenth-1;i>=0;i--){ //这里的lenth-1是防止数组越界，数组下标是从0到lenth-1
        a[i+1] = a[i];
    }
    a[0] = new_value;            //在第一个位置插入元素x
}
int main(){
    int n;
    cin>>n;
    int a[n+1];   //多开一个位置，已有的数字才能一个个的向后移

    for(int i = 0;i<n;i++){
        cin>>a[i];
    }
    int x;
    cin>>x;
    front_back(a,x,n);  //传入数组a的地址，对数组a进行元素x的头插
    //范围for的使用,全局遍历
    for(int e : a){
        cout<<e<<' ';
    }
    return 0;
}
