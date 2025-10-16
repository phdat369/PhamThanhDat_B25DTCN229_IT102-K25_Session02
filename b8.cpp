#include <bits/stdc++.h>
using namespace std;
int main(){
	int number=12345;
	int result = 0;
	int a=number%10;
	result=(result+a)*10;
	int b=(number/10)%10;
	result=(result+b)*10;
	int c=(number/100)%10;
	result=(result+c)*10;
	int d=(number/1000)%10;
	result=(result+d)*10;
	int e=number/10000;
	result=(result+e);
	cout << result<<endl;
	
	
	
	
	
}
