#include <iostream>
using namespace std;

int main(){
    int N, result=-1;
    cin>>N;
    while(N>0){
        int d=N%10;
        if(d!=0&&d%3==0){
            result = d;
            break;
        }
        N/=10;
    }
    cout<<result<<endl;
    return 0;
}