#include<iostream>
using namespace std;
void swap(int* &a,int* &b){
   int *temp=a;
    a=b;
    b=temp;
}
int main(){
    int a=5,b=10;
    int* ptrA=&a;
    int* ptrB=&b;
    cout<<a<<" "<<b<<endl;
    cout<<ptrA<<" "<<ptrB<<endl;
    swap(ptrA,ptrB);
    cout<<a<<" "<<b<<endl;
    cout<<ptrA<<" "<<ptrB<<endl;
    return 0;
}