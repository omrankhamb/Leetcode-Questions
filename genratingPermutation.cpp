#include <iostream>
#include <vector>
using namespace std;

// pass by refrence
void fun(vector<vector<int>> &ans, vector<bool> &freq, vector<int> &ds, vector<int> &arr)
{
    if (ds.size() == arr.size())
    {
        ans.push_back(ds);
        return;
    }

    for (int i = 0; i < arr.size(); i++)
    {
        // if not visited then visit then
        if (!freq[i])
        {
            // if not visited then visit then node
            freq[i] = true;
            ds.push_back(arr[i]);
            fun(ans, freq, ds, arr);
            freq[i] = false;
            ds.pop_back();
        }
    }
}

int main()
{

    vector<vector<int>> ans;
    vector<int> arr = {1, 2, 3};
    vector<bool> freq(arr.size(), false);
    vector<int> ds;

    fun(ans, freq, ds, arr);

    for (auto &x : ans)
    {
        vector<int> temp = x;

        for (int i = 0; i < temp.size(); i++)
        {
            cout << temp[i];
        }
        cout << endl;
    }
    return 0;
}