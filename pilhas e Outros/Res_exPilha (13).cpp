#include <iostream>
#include <stack>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

void reverse(vector<int>*vet){
     if(!(*vet).empty()){
        reverse((*vet).begin(), (*vet).end()); 
}
}
int main() {
vector<int> vet;
int n;
for(int i = 0;i<5;i++){
     cin>>n;
     vet.push_back(n);
}


reverse(&vet);
for(int ss:vet)cout<<ss;
    return 0;
}

