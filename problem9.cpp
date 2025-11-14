#include <iostream>
#include <string>
#include <cctype>
using namespace std;
string normalize(string word){
    string result="";
    if(word.length()>0){
        result+=toupper(word[0]);
        for(int i=1;i<word.length();i++){
            result+=tolower(word[i]);
        }
    }
    return result;
}
int main(){
    string word;
    cin>>word;
    cout<<normalize(word);
    return 0;
}