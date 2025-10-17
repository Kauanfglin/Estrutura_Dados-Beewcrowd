/******************************************************************************

 

*******************************************************************************/
#include <iostream>
#include <vector>
#include <string>
using namespace std;


void mani(string *palavra,string *sub,vector<string>*repetidas){
     for(int i = 0;i<=palavra->size()-sub->size();i++){
          bool achou = true;
          
          for(int j = 0;j<sub->size();j++){
               if((*palavra)[i+j] !=(*sub)[j]){
               achou = false;                    
               }
          }
          
          if(achou){
          palavra->erase(i,sub->size());
          i=-1;
          }
     }
     
}
int main()
{
    string palavra;
    string sub;
    vector<string> repetidas;

    cout << "Digite a palavra: ";
    cin >> palavra;

    cout << "Digite a sub: ";
    cin >> sub;
   

 mani(&palavra,&sub,&repetidas);
 
 
 
 for(char sc:palavra)cout<<sc;


    return 0;
}