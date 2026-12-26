#include<iostream>
#include<string>

using namespace std;

int main(){
    string s;
    cout<<"Enter the string: ";
    cin>>s;
    
    int hash[256] = {0};
    for(int i=0 ; i<s.size(); i++){
        hash[s[i]]++;
    }

    int query;
    cout<<"Enter query number: ";
    cin>>query;
    while(query--){
        cout<<"Enter "<<query<<" : ";
        char c;
        cin>>c;

        cout<<hash[c]<<endl;

    }

    return 0;
}