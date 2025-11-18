#include<iostream>
using namespace std;
float* sum(float* arr, int s){
    float total=0;
    for(int i=0;i<s;i++){
        total+=*(arr+i);
    }
    float* result=&total;
    return result;
}
int main(){
    float arr[]={4.5,3.3,0.5,4.57};
    cout<<*sum(arr,4);


    return 0;
}