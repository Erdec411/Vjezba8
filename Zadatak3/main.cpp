#include <iostream>
#include <deque>
#include <string>

using namespace std;

class Stack {
private:
    deque<string> podaci;

public:
    void push(const string& s) {
        podaci.push_back(s);
    }

    string pop() {
        string zadnji = podaci.back();
        podaci.pop_back();
        return zadnji;
    }

    bool empty() const {
        return podaci.empty();
    }
};

int main() {
    Stack st;
    string rijec;

    while (cin >> rijec) {
        st.push(rijec);
    }

    while (!st.empty()) {
        cout << st.pop() << endl;
    }

    return 0;
}
