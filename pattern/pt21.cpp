#include<iostream>
using namespace std;
int main(){
    int i,j,n;
    cout<<"Enter the number of rows: ";
    cin>>n;
    for(i=1;i<=n;i++){
        for(j=1;j<=n-i;j++){
            cout<<"  ";

        }
        // for(j=1;j<=i;j++){
        //     char ch='A'+j-1;
        //     cout<<ch<<" ";
        // }
        for(char ch='A';ch<='A'+i-1;ch++){
            cout<<ch<<" ";
        }
        cout<<endl;
    }
}