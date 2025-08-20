#include <iostream>
using namespace std;
int minFlips(string pwd)
{
    int countFlips = 0;
    for (int i = 0; i < pwd.size() - 1; i += 2)
    {
        if (pwd[i] != pwd[i + 1])
        {
            countFlips++;
        }
    }
    return countFlips;
}
int main()
{
    string pwd = "100110";
    int result = minFlips(pwd);
    cout << result << endl;
    return 0;
}

// input pwd = "101011"; output 2
// input pwd = "100110"; output 3