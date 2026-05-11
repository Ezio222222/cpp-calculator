#include<iostream>
#include <cmath>
using namespace std;

class Calculater{

private: int a,b;

public:

Calculater(int a,int b):a(a),b(b)
{}

float add(float a,float b)
{
    return a+b;
}



float sub(float a,float b)
{
    return a-b;
}

float multiply(float a,float b)
{
    return a*b;
}
float divide(float a,float b)
{
    return a/b;
}
float mod(float a,float b)
{
    return fmod(a,b);
}
};


int main()
{   int a,b,choice;
    char again;

    do{
    cout<<"Two numbers normal Calculator"<<endl;
    cout<<"-------------------------------"<<endl;
    cout<<"1. Addition"<<endl;
    cout<<"2. Substraction"<<endl;
    cout<<"3 . Multiplication"<<endl;
    cout<<"4. Division"<<endl;
    cout<<"5. Modulus(two integer only)"<<endl;


    cout<<"Enter Function number :";
    cin>>choice;

    cout<<"Enter first number :";
    cin>>a;
    cout<<"Enter second number :";
    cin>>b;
    cout<<"------------------"<<endl;
    Calculater obj(a,b);
    if(choice == 1)
    {
        cout<<"Addition = "<<obj.add(a,b)<<endl;
    }
    else if(choice == 2)
    {
        cout<<"Substraction = "<<obj.sub(a,b)<<endl;
    }
    else if(choice ==3)
    {
        cout<<"Multiplication = "<<obj.multiply(a,b)<<endl;
    }
    else if(choice == 4)
    {
        cout<<"Division = "<<obj.divide(a,b)<<endl;
    }
    else if(choice == 5)
    {
        cout<<"Modulus = "<<obj.mod(a,b)<<endl;
    }
    else{
        cout<<"Invalid Input ! Try again"<<endl;
    }
    cout<<endl<<"Do you want to calculate again?(y/n)";
    cin>>again;
}while(again == 'y' || again == 'Y');
    return 0;
}