#include <iostream>
using namespace std;

int Somatoria(int N, int i = 1, int s = 0) {
    if (i > N) return s;  
    return Somatoria(N, i + 1, s + i); 
}

int main() {
    int N;
    cin >> N;

    cout << "A Somatoria e : " << Somatoria(N) << endl;

    return 0;
}
