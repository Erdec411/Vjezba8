#include <iostream>
#include <list>

using namespace std;

int main() {
    list<int> brojevi;
    int x;

    while (cin >> x) {
        brojevi.push_back(x);
    }

    for (list<int>::reverse_iterator it = brojevi.rbegin(); it != brojevi.rend(); ++it) {
        cout << *it << endl;
    }

    return 0;
}
