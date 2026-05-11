#include <iostream>
#include <fstream>
#include <map>
#include <string>

using namespace std;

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

    for (map<string, int>::iterator it = brojanje.begin(); it != brojanje.end(); ++it) {
        cout << it->first << " " << it->second << endl;
    }

    return 0;
}
