#include <iostream>
using namespace std;


int sqr(int a) {

	return a*a;
}




int main() {
	int a;
	cout<<"Enter number: ";
	cin>>a;
	int s = sqr(a);
	cout<<"Square : "<<s;


}
