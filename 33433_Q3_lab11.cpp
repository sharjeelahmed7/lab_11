#include<iostream>
using namespace std;
float* secmax(float*arr,int s){
    float max1=-1e9,max2=-1e9;
    for(int i=0;i<s;i++){
    if(*(arr+i)>max1){
            max2=max1;
            max1=*(arr+i);  
    } else if (*(arr + i) > max2 && *(arr + i) != max1) {
        max2 = *(arr + i);
        }
    }
    float* result=&max2;
    return result;
}
int main(){
    float arr[]={4.5,3.3,0.5,4.57};
    float* max= secmax(arr,4);
    cout<<"Second highest : "<<*max<<endl;
    
    return 0;
}