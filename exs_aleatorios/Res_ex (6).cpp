#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char s[200];
    char part[400];

    cin >> s;
    cin >> part;

    int j = 0;

    if (strlen(s) <= 1000 && strlen(part) <= 1000) {
        for (int i = 0; i < strlen(s); i++) {
            bool achou = false;

            for (int k = 0; k < strlen(part); k++) {
                if (s[i] == part[k]) {
                    achou = true;
                    break; // já achou, não precisa continuar
                }
            }

            if (!achou) {
                s[j] = s[i];
                j++;
            }
        }
    }

    s[j] = '\0'; // finaliza a string
    cout << s << endl;

    return 0;
}
