#include <iostream>
#include <vector>
using namespace std;
int singleNum(vector<int>& vec){
    int result=0;
    for(int i=0;i<vec.size();i++){
        bool found=false;
        for(int j=0;j<vec.size();j++){
            if(i!=j&&vec[i]==vec[j]){
                found=true;
                break;
            }
        }
        if(!found){
            result=vec[i];
            break;
        }
    }
    return result;
}
int main(){
    vector<int> v;
    int t;
    while(cin>>t){
        v.push_back(t);
    }
    cout<<singleNum(v);
    return 0;
}