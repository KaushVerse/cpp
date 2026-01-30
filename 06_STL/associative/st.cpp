#include <bits/stdc++.h>
using namespace std;

int main()
{
    set<int> s;

    s.insert(10);
    s.insert(5);
    s.insert(20);
    s.insert(10); // duplicate, ignore

    cout << "Set elements: ";
    for (int x : s)
        cout << x << " ";

    cout << "\nSize: " << s.size();

    // Check presence
    if (s.count(10))
        cout << "\n10 present";

    // Erase
    s.erase(5);

    cout << "\nAfter erase: ";
    for (int x : s)
        cout << x << " ";
}
