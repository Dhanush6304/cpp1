#include<iostream>
#include<cstring>
using namespace std;
class student
{
	public:
	char name[20];
     string rno;
     int x;
	int  get(int n){
		x=n;
		return x;
		
	}
	void show()
	{
		cout<<x;
				
	}
 } ;
 int main()
 {
 	student s1;
 	s1.get(5); 
 	s1.show();

 }
