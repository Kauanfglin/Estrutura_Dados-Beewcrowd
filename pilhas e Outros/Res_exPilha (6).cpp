/******************************************************************************

 

*******************************************************************************/
#include <iostream>
#include <vector>
#include <string>
using namespace std;


void mani(string *palavra,vector<char>*inverse){
    for (int i = palavra->size() - 1; i >= 0; i--) {

        inverse->push_back((*palavra)[i]); // acessa o char usando ponteiro
         
    }

     
}
int main()
{
    string palavra;
     vector<char>inverse;
    cout << "Digite a palavra: ";
    cin >> palavra;

    
   

 mani(&palavra,&inverse);
 
 
 for (char c : inverse) cout << c;
    cout << endl;

    return 0;
}