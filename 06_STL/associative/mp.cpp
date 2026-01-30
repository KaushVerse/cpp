#include <bits/stdc++.h>
using namespace std;

int main()
{
    map<string, int> mp;

    mp["apple"] = 100;
    mp["banana"] = 200;
    mp["orange"] = 150;

    // Overwrite value
    mp["banana"] = 250;

    // Iterate using range loop
    for (auto &p : mp)
    {
        cout << p.first << " -> " << p.second << "\n";
    }

    // Check key
    if (mp.count("apple"))
    {
        cout << "Apple exists with value: " << mp["apple"] << "\n";
    }

    // Erase key
    mp.erase("orange");

    return 0;
}
