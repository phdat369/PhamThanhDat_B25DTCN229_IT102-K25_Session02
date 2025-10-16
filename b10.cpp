#include <bits/stdc++.h>
using namespace std;
int main(){
	int a=3;
	int b=4;
	int c=2;
	double S=(sqrt(pow(a,2)+pow(b,2)))/(c+1)+a*b/c-sqrt(abs(a-b)+pow(c,2));
	cout << S <<endl;
}
