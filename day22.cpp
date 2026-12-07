#include<iostream>
using namespace std;
void addten(int &x);

void addten(int &x)
{
    x += 10;
}

int main()
{
int num = 5;
addten(num);
cout << num <<endl;


}