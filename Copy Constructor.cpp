#include<iostream>
using namespace std;

class Result {
    string name;
    double marks;

    public:

     Result (string n, double m)
    {
      name = n;
      marks = m;

    }
    Result (Result &s)
    {
      name = s.name;
      marks = s.marks;

      if (marks<50)
      {
        cout <<"Failed"<<endl;
        return;
      }


        cout<<"Passed"<<endl;
}
};

int main ()
{
    Result s1 ("Student1", 50);
    Result s2 (s1);
}
