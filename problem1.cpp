#include <iostream>
using namespace std;
int main(){
    const int SIZE =10;
    float *ptr, arr[SIZE];

    ptr=arr;
    for (int i=0; i<SIZE; i++) {
        cin >>*ptr;
        ptr++;
    }
    for (int i=0; i<SIZE; i++) {
        *ptr=*ptr*0.3;
        ptr++;
    }
    ptr=arr+SIZE-1;
    for (int i=0; i<SIZE; i++) {
        cout << *ptr << endl;
        ptr--;
    }
    return 0;
}