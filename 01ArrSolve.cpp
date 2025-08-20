#include <iostream>
#include <vector>
using namespace std;

vector<long> arrayChallenge(vector<long> &arr)
{
    vector<long> ans;
    int n = arr.size();
    ans.push_back(0);
    for (int i = 1; i < n; i++)
    {
        int sum = 0;
        for (int j = 0; j < i; j++)
        {
            int ele = arr[i] - arr[j];
            sum += ele;
        }
        ans.push_back(sum);
    }
    return ans;
}
int main()
{
    vector<long> arr = {2, 1, 3};
    vector<long> result = arrayChallenge(arr);
    for (int i = 0; i < result.size(); i++)
    {
         cout << result[i] << " ";
    }
    cout << endl;
    return 0;
}


// Input arr = {2, 1, 3} OutPut : 0 -1 3