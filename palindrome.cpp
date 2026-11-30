
#include <iostream>
using namespace std;

int main()
{
    int num, original, rem, rev = 0;

    cout << "Enter a number: ";
    cin >> num;

    original = num;

    while (num > 0)
    {
        rem = num % 10;
        rev = rev * 10 + rem;
        num = num / 10;
    }

    if (original == rev)
    {
        cout << "Palindrome number";
    }
    else
    {
        cout << "Not a palindrome number";
    }

    return 0;
}
