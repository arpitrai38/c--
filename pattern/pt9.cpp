#include<iostream>
using namespace std;
int main(){
    int count=1;
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            cout<<count<<" ";
            count++;
        }
        cout<<endl;
    }
    return 0;
}