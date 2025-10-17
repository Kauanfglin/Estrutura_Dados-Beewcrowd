/******************************************************************************



*******************************************************************************/
#include <stdio.h>
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;
int main()
{
     
     int n;
     std::cin >> n;
     cin.ignore();

vector<int> vet(n);

for(int i =0;i<n;i++){
     cin>>vet[i];
}
vet.back()//ultimo elemento
vet.push_back()//add elemento
vet.pop_back()//remove o ultimo elemento

     reverse(vet.begin(),vet.end());
     
     for(int v :vet)cout<<v;

    return 0;
}