#include <iostream>
using namespace std;
void sumArrays(const double* arr1,const double* arr2,double* sum,int size){
    const double* ptr1=arr1;
    const double* ptr2=arr2;
    double* ptr3=sum;
    for(int i=0;i<size;i++){
        *ptr3=*ptr1+*ptr2;
        ptr1++;
        ptr2++;
        ptr3++;
    }
}
int main(){
    int size;
    cin>>size;
    double arr1[size],arr2[size],result[size];
    for(int i=0;i<size;i++) cin>>arr1[i];
    for(int i=0;i<size;i++) cin>>arr2[i];
    sumArrays(arr1,arr2,result,size);
    for(int i=0;i<size;i++) cout<<result[i]<<" ";
    return 0;
}