//!
#include <iostream>
using namespace std;
#include <vector>
#include <algorithm>


struct node {
	int valor;//dados arm
	node *prox;//proximo no
};







int main() {
	node *n1 = new node{10,nullptr};
	node *n2 = new node{20,nullptr};
	node *n3 = new node{30,nullptr};



	n1->prox = n2;
	n2->prox = n3;

	node* head = n1;
	node* atual = head;

	while(atual!=nullptr) {
		cout << atual->valor << " ";
		atual = atual->prox;
	}



	return 0;
}