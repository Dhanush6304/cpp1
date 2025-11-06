#include<iostream>
using namespace std;
void test(int n){
	try{
		if(n==0)throw"Zero";
		if(n==1)throw 10;
		if(n==2)throw 20.25;
		if(n==3)throw'x';
	}
	catch(char *){cout<<"caught zero"<<endl;}
	catch(int){cout<<"catch integer exception"<<endl;}
	catch(double){cout<<"caught double exception"<<endl;}
	catch(char){cout<<"caught character exception"<<endl;}
	catch(...){cout<<"all exceptions are caught"<<endl;}
}
int main()
{

    test(1);
    test(0);
    test(2);
    test(3);
}
