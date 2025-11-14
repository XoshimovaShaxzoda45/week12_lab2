#include <iostream>
using namespace std;
void power(double* n,const int* p){
    double result=1;
    double base=*n;
    int exponent=*p;
    if(exponent>=0){
        for(int i=0;i<exponent;i++){
            result=result*base;
        }
    }else{
        for(int i=0;i<-exponent;i++){
            result=result*base;
        }
        result=1.0/result;
    }
    *n=result;
}
int main(){
    double number;
    int exponent;
    cin>>number>>exponent;
    power(&number,&exponent);
    cout<<number;
    return 0;
}