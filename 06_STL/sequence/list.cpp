#include <bits/stdc++.h>
using namespace std;

int main()
{
    list<int> li = {1, 2, 3};

    // Insert at front and back
    li.push_front(0);
    li.push_back(4);

    // Iterate using iterator
    for (auto it = li.begin(); it != li.end(); it++)
    {
        cout << *it << " ";
    }

    cout << "\nFront: " << li.front();
    cout << "\nBack: " << li.back();
}
