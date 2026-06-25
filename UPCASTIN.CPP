#include<iostream.h>
#include<conio.h>
class Animal                                ya to void sleep m =0 likho
{                                           ya 0 htakar normal likho.
	public:
	virtual	void sleep()=0;

};
class Dog:public Animal
{
	public:
	void sleep()
	{
		cout<<"sleeping carelessly"<<endl;
	}

};
void main()
{
	clrscr();
	Animal *a;
	Dog d;
	a=&d;
	a->sleep();
	getch();
}
