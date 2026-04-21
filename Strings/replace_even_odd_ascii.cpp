#include<iostream>
using namespace std;
int main() {
	char arr[1000];
	cin>>arr;

	for(int i=0; arr[i]!='\0'; i++){
		if(i%2==0){
			arr[i]=arr[i]+1;
		}
		else{
			arr[i]=arr[i]-1;
		}
	}
	cout<<arr;
	return 0;
}
