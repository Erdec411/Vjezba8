#include <iostream>
#include <map>
#include <sstream>
#include <string>

using namespace std;

int main() {
    map<string, int> ormari;
    string linija;


    while (true) {
        getline(cin, linija);

        if (linija == "")
            break;

        string ime;
        int broj;

        stringstream ss(linija);
        ss >> ime >> broj;

        ormari[ime] = broj;


        for (map<string, int>::iterator it = ormari.begin(); it != ormari.end(); ++it) {
            cout << it->first << " " << it->second << endl;
        }
    }


    while (getline(cin, linija)) {
        if (ormari.find(linija) != ormari.end()) {
            cout << ormari[linija] << endl;
        }
    }

    return 0;
}
