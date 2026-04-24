
#include<iostream>
using namespace std;
int main ()
{
string name[4];
int grade [4];
int i;
for (i=0 ; i<4 ; i++){
cout <<"Enter name of your subject and grade "<< i+1 << endl;
cin >> name[i];
cin >> grade[i];
if (grade[i] > 100)
cout << "invalid\n";
else if (grade[i] >= 90)
cout << "A\n";
else if (grade[i] >= 80)
cout << "B\n";
else if (grade[i] >= 70)
cout << "C\n";
else if (grade[i] >= 60)
cout << "D\n";
else 
cout << "failed\n";
}
}

