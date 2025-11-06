#include<iostream>
using namespace std;
class a{
	private: int a;
	public: void geta(){
		cout<<"Enter a value : ";
		cin>>a;
	}
	friend class c;
};
class b{
	private: int b;
	public: void getb(){
		cout<<"Enter b value : ";
		cin>>b;
	}
	friend class c;
};
class c{
	private: int product;
	public: void printing(a obj1,b obj2)
	{
		product=obj1.a*obj2.b;
		cout<<"product is "<<product<<endl;
	}
};
int main()
{
	a a1;
	b b1;
	c c1;
	a1.geta();
	b1.getb();
	c1.printing(a1,b1);
}
