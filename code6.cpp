#include <iostream>
using namespace std;

double factorial(int n) {
        double ans = 1;
        for (int i = 2; i <= n; i++) {
            // calculating the factorial
            ans = ans * i;
        }
        return ans;
    }

int main()
{
    int num;
    cout<<"enter the number: ";
    cin>>num;
    cout <<"factorial of "<<num<<" is "<<factorial(num) << endl;
    return 0;
}
