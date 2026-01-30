#include <bits/stdc++.h>
using namespace std;

int main()
{
    deque<int> dq = {10, 20, 30};

    dq.push_front(5);
    dq.push_back(40);

    dq.pop_front(); // removes 5

    // Range loop
    for (int x : dq)
    {
        cout << x << " ";
    }

    cout << "\nFront: " << dq.front();
    cout << "\nBack: " << dq.back();
}
