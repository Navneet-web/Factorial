#include<iostream>
using namespace std;
int fact(int x){
	if(x>0){
		return x*fact(x-1);
	}
	else{
 
	return -1;
}
	}
int main(){
	int x;
	cout<<"Enter The Value :: ";
	cin>>x;

	int result=fact(x);
	cout<<result;
}
