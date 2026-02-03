#include<iostream>
using namespace std;

int fibo(int n);

class Fibonacci
{
    int n;
    public:
    int fibo(int n){
    if(n==0)
        return 0;
    else if(n==1)
        return 1;
    else
        return fibo(n-1)+fibo(n-2);
    }
};



int main()
{
    int n;
    Fibonacci big;

    cout <<"Enter number:";
    cin>>n;

    cout<<"fibonacci series: ";
    for(int i=0;i<n;i++){
      cout<<big.fibo(i)<<" ";
    }

 return 0;
}
