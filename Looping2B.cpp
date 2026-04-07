#include <iostream>
using namespace std;

int main()
{
   float nilB, nilM, average;
   string status;

   cout<< "Enter Math value=";
   cin>>nilM;
   cout<< "Enter English value=";
   cin>>nilB;

   average = (nilB + nilM) / 2; // fixed calculation
   
   if ((average > 60) && (nilM >= 70)) 
        status = "Passed";
    else
        status = "Failed";

    cout<< "Passing Status=" << status << endl
        << "Average grade=" << average << endl;

}