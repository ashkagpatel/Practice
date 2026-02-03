#include<iostream>
using namespace std;

int prime(int n);

class Primeno
{
       int n,i,flag=1;
       public:
       int prime(int n)
       {
        if(n<=1)
        {
            cout<<"Not a prime no";
            return 0;
        }

         for(i=2;i<=n-1;i++)
         {
            if(n%i==0)
            {
              cout<<"Not a prime no";
              return 0;
            }
         }

             cout<<"Prime no";
        }
};

int main()
{

    int n;
    Primeno big;

    cout<<"Enter the no: ";
    cin>>n;

    big.prime(n);
}
