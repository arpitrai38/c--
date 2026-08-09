#include<iostream>
using namespace std;
int main(){
    int i,j;
//     for(i=2;i<=6;i++){
//         int a=i;
//         for(j=2;j<=i;j++){
//             cout<<a-1<<" ";
//             a=a-1;
//         }
//         cout<<endl;
//     }
// }
for(i=1;i<=5;i++){
    for(j=i;j>=1;j--){
        cout<<j<<" ";
    }
    cout<<endl;
}
}