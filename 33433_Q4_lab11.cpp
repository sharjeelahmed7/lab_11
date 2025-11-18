#include<iostream>
using namespace std;
int wc(char* arr,int* s){
    int w=0;
    for(int i=0;i<*s;i++){
    if(*(arr+i)==' '){
        w++;
    }
    }
    return w+1;
}
int main(){
     int s=27;
    char arr[]={"iba karachi sindh pakistan"};
   int w=wc(arr,&s);
   cout<<"total words : "<<w;
    return 0;
}