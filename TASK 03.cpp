/*
lAB    :01
ROLL NO.:26-SET-19
date    :30-11-2026
purpose :Bug hunt: find bugs
*/
#include <iostream>
using namespace std; // Bug 1:; missing after std
int main()
{
cout<<"Welcome to the lab!"<<endl; // bug 2: missing ;
cout<<"Today we learn \"c++\"."<<endl; // BUG 3: changed Cout to lower case cout
cout<<"Files are in c:\\lab01"<<endl; // BUG 4:   changed \L to \\ tp printslash properly
cout<<"Bye!"<<endl; //Bug 5: close double quote" after Bye!
return 0;
}


