#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// função para inverter um vector de strings
void reversepntr(vector<string>* vet) {
    if (!vet->empty()) {
        reverse(vet->begin(), vet->end());
    }
}

int main() {
    vector<string> palavra;
    string ent;

    cin >> ent;
    palavra.push_back(ent);

    reversepntr(&palavra);

    for (string c : palavra) cout << c << " ";
    cout << endl;

    return 0;
}
