#include <iostream>
using namespace std;
void fizzBuss(int n)
{
    for (int i = 1; i <= n; i++)
    {
        if (i % 3 == 0 && i % 5 == 0)
        {
            cout << "Fizzbuzz" << endl;
        }
        else if (i % 3 == 0 && i % 5 != 0)
        {
            cout << "Fizz" << endl;
        }
        else if (i % 3 != 0 && i % 5 == 0)
        {
            cout << "Buzz" << endl;
        }
        else
            {
                cout << i << endl;
            }
    }
}
    int main()
    {
        int n = 15;
        fizzBuss(n);
    }

// Output: FizzBuzz program for numbers from 1 to n
/*
1
2
Fizz
4
Buzz
Fizz
7
8
Fizz
Buzz
11
Fizz
13
14
Fizzbuzz
*/