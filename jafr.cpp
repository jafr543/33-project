#include <iostream>
using namespace std;

void readdata(float marks[3]){
cout << "pleas enter mark one? " << endl;
cin >> marks[0];
cout << "pleas enter mark two? " << endl;
cin >> marks[1];
cout << "pleas enter mark three? " << endl;
cin >> marks[2]; }
float totalofmarks(float marks[3]){
return (marks[0]+marks[1]+marks[2])/3; }

int main()
{ float marks[3];
 readdata(marks);
cout << "the total of the marks is: " << totalofmarks(marks) << endl;}

