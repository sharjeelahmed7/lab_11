#include<iostream>
using namespace std;
void sort(int* arr,int *s,int order){
    for(int i=0;i<*s-1;i++){
        for(int j=0;j<*s-i-1;j++){
        if(order==1){
        if(*(arr+j)>*(arr+j+1)){
           int temp=*(arr+j);
            *(arr+j)=*(arr+j+1);
                *(arr+j+1)=temp;
            }
        } else if(order==2){
            if(*(arr+j)<*(arr+j+1)){
                int temp=*(arr+j);
                *(arr+j)=*(arr+j+1);
                *(arr+j+1)=temp;
                }
            }
        }
    }
} 
int main(){
    int s;
    cout<<"Enter size of array: ";
    cin>>s;
    int arr[s];
    cout<<"Enter elements of array: ";
    for(int i=0;i<s;i++){
        cin>>arr[i];
    }   
    int order;
    cout<<"Enter 1 for ascending order or 2 for descending order: ";
    cin>>order;
    sort(arr,&s,order);
    cout<<"Sorted array: "; 
    for(int i=0;i<s;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}