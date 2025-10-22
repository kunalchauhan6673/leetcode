#include<iostream>
#include<climits>
using namespace std;
class Solution {
public:
    bool isPalindrome(int x) {
    int n=x;
    int ans=0;
    int digit;
    if(n>0)
    { while(n!=0)
    {
       if((ans>INT_MAX/10)||(ans<INT_MIN/10)) 
           break;
        ans=(ans*10)+(n%10);
        n/=10;
    }
    }
   if(x==ans)
    return true;
    else 
    return false;
    }
};
int main() {
    Solution sol;
    int num;

    cout << "Enter an integer: ";
    cin >> num;

    if (sol.isPalindrome(num)){
       cout << "The number is palindrome!";
    }
    else{
        cout << "The number is not palindrome!";
    }
    
    return 0;
}