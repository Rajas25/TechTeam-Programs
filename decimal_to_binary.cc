/*Write a program to convert a given decimal number into its binary representation without using
the built-in functions.*/

#include<iostream>
using namespace std;
class Binary
{
    public:
    int count = 0;
    int point = 0;
    int hold = 0;
    int arr[32];
    int rem,i;
    double num;
    int a[32];
    void conversion()
    {
    cout<<"Enter the number to be converted:"<<endl;
    cin>>num;
    if(num<0)
    {
        num=-num;
        cout<<"-";
    }
    int whole = (int)num;
    double decimal = num - whole;
    if(whole == 0)
    {
       cout<<"0"; 
    }
    while(whole>0)
    {
        rem = whole%2;
        a[count++] = rem;
        whole /= 2;
    }
    for(i=count-1;i>=0;i--)
    {
    cout<<a[i];
    }
    if(decimal>0)
    {
    cout<<".";
    }
    while(decimal>0 && point<10)
    {
        decimal *= 2;
        int number = (int)decimal;
        arr[hold++] = number;
        decimal -= number;
        point++;
    }
    for(i=0;i<hold;i++)
    {
        cout<<arr[i];
    }
    }
    
};
int main()
{
    Binary b;
    b.conversion();
    return 0;
}

/*Output
Enter the number to be converted:
5
101
Enter the number to be converted:
-45
-101101
Enter the number to be converted:
0.23
0.0011101011
Enter the number to be converted:
0
0
Enter the number to be converted:
2.56
10.1000111101