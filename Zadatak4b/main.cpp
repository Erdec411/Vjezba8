#include <iostream>
#include <fstream>
#include <map>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

bool usporedba(pair<string, int> a, pair<string, int> b) {
    return a.second > b.second;
}

int main() {
    ifstream file("tekst.txt");

    if (!file) {
        cout << "Ne mogu otvoriti datoteku!" << endl;
        return 1;
    }

    map<string, int> brojanje;
    string rijec;

    while (file >> rijec) {
        brojanje[rijec]++;
    }

    vector<pair<string, int> > v;

    for (map<string, int>::iterator it = brojanje.begin(); it != brojanje.end(); ++it) {
        v.push_back(*it);
    }

    sort(v.begin(), v.end(), usporedba);

    int limit = 10;
    if ((int)v.size() < 10)
        limit = v.size();

    for (int i = 0; i < limit; i++) {
        cout << v[i].first << " " << v[i].second << endl;
    }

    return 0;
}
