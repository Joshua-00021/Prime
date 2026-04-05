#include<iostream>
using namespace std;
int main(){
	int n;
	cout<<"Enter a number\n";
	cin>>n;
	cout<<"Prime numbers from 1 to "<<n<<" are:\n";
	for(int i=2;i<=n;i++){
	bool Prime = true;
	for(int j=2;j*j<= i;j++){
		if(i% j==0){
			Prime = false;
			break;
		}
	}
	if (Prime){
		cout<<i<<",";
	}
	}
	return 0;
}