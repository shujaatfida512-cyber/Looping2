#include <iostream>
using namespace std;

int main()
{
   float nilB, nilM, average;
   string status;

   cout<< "Enter Math value=";
   cin>>nilM;
   cout<< "Enter English Value=";
   cin>>nilB;
   average=(nilB=nilM) / 2;
   
   if ((average>60) || (nilM >=70)) 
        status = "Passed";
    else
         status = "Failed";

    cout<< "Passing Status=" << status << 
    "With a average grade=" << average <<endl;

       string status;

   if ((average > 60) && (nilM >= 70)) 
        status = "Passed";
    else
        status = "Failed";

    cout<< "Passing Status: " << status << endl
        << "Average grade: " << average << endl;

    return 0;

}