
#include <iostream>
using namespace std;
int main()
{
	string s;
	string p;
	cin>>s;
	cin>>p;
	bool achou;


		while(s.find(p)!=string::npos) {
			s.erase(s.find(p),p.size());
		}
	if(s.empty()) {
		cout<< "null value ";
	}else{

	cout<<s;
	
	
//NAO TA RODANDO KKK mas ta certo
	return 0;
}
}