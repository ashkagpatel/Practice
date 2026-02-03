#include<iostream>
#include<string>
using namespace std;

void p(string s);

class Palin
   {
    public:
    void p(string s)
    {
       int i,len=s.length();

       for(i=0;i<len/2;i++)
    {
        if(s[i]!=s[len-i-1])
        {
            cout<<"Not a palindrome string";
            return;
        }
    }
    cout<<"palindrome string";
    }
   };

int main()
{
    string s;
    Palin big;

    cout<<"Enter a string: ";
    cin>>s;

    big.p(s);
}
