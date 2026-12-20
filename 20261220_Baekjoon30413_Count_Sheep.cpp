#include <iostream>
using namespace std;

long long a,n;
long long mod = 1e9+7;

//거듭제곱(x^y)
long long Pow(long long x, long long y){
    if(y==1) return x;
    
    long long partY = Pow(x,y/2)%mod;
    if(y%2==0) return (partY*partY)%mod;
    else{
        long long partY2 = (partY*partY)%mod;
        return (partY2*x)%mod;
    }
}

//양의 수의 합
long long Sum_Sheep(){
    //1마리씩 센다.
    if(a==1) return n%mod;
    
    //나머지
    long long an = Pow(a,n)%mod-1;
    long long inv = Pow(a-1, mod-2)%mod;
    long long sumSheep = (an*inv)%mod;
    return sumSheep%mod;
}

//입력
void Input(){
    cin>>a>>n;
}

//출력
void Output(){
    cout<<Sum_Sheep();
}

int main()
{
    Input();
    Output();
    return 0;
}
