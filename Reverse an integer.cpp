// 7. Reverse Integer
#include <iostream>
#include <climits>
using namespace std;
class Solution {
public:
    int reverse(int num) {
        long long int x=0;
        while(num!=0){
            x=x*10+(num%10);
            num/=10;
            if(x>INT_MAX || x< INT_MIN){
                return 0;
            }
        }
        return x;
    }
};
int main() {
    Solution sol;
    int num;

    cout << "Enter an integer: ";
    cin >> num;

    int result = sol.reverse(num);
    cout << "Reversed number: " << result << endl;

    return 0;
}