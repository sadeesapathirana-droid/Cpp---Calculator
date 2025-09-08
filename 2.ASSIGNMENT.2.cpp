#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int num1;
    int num2;
    cout<<"1.Addition"<<endl;
    cin>>num1>>num2;
    int Add = num1 + num2;
    cout<<"Addition:"<<Add<<endl;

    int num3;
    int num4;
    cout<<"2.Subtraction"<<endl;
    cin>>num3>>num4;
    int sub = num3 - num4;
    cout<<"Subtraction:"<<sub<<endl;

    int num5;
    int num6;
    cout<<"3.Multiplication"<<endl;
    cin>>num5>>num6;
    int mul = num5 * num6;
    cout<<"Multiplication:"<<mul<<endl;

    int num7;
    int num8;
    cout<<"4.Division"<<endl;
    cin>>num7>>num8;
    int div = num7 / num8;
    cout<<" Division:"<<div<<endl;

    int num9;
    int num10;
    cout<<"5.Modulus"<<endl;
    cin>>num9>>num10;
    if (num10!=0)
    {
        int result=num9 % num10;
        cout<<"Modulus:"<< result<<endl;
    }
    else
    {
        cout<<"<can not perform"<<endl;
    }

    int num11;
    cout<<"6.Square"<<endl;
    cin>>num11;
    int Squ=num11*num11;
    cout<<"Square:"<<Squ<<endl;


    int num12;
    cout<<"7.Square Root"<<endl;
    cin>>num12;
    cout<<"Square Root:"<<sqrt(num12)<<endl;

    int num13;
    int num14;
    cout<<"8.Power"<<endl;
    cin>>num13>>num14;
    cout<<"power:"<<pow(num13,num14)<<endl;

    cout<<"9.Exit"<<endl;

    return 0;
}
