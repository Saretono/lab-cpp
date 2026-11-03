#include <iostream> //The sum of positive even numbers
using namespace std;

int main(){
    int n,x, Sum=0;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>x;
        if(x>0&&x%2==0){
            Sum += x;
        }
    }
    cout << Sum << endl;
    return 0;
}