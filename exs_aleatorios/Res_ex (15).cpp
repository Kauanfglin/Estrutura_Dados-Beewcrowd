
#include <iostream>
using namespace std;
int main()
{
	string s;
	string p;
	cin>>s;
	cin>>p;
	bool achou;

	for(int i = 0; i<=s.size()-p.size(); i++) {
		achou = true;
		for(int j = 0; j<p.size(); j++) {
			if(s[i+j]!=p[j]) {
				achou = false;
				break;
			}

		}
		if(achou) {
			s.erase(i,p.size());
			i=-1;
		}
	}
	if(s.empty()) {
		cout<<"null value";
	}
	else {
		cout<<s;

	}
	return 0;
}