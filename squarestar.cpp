// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cout << "Enter the number: ";
//     cin >> n;
//     for (int i = 1; i <= n; i++) // outer loop
//     {
//         for (int j = 1; j <= n; j++) // inner loop 
//         {
//             cout <<'*'<<" "; // star ko double comma ya single comma  ke ander kiuki character hai 
//         }
//         cout << endl;
//     }
// }

   // both codes are correct bass ek mai loop 1 to n chal raha hai and ek mai loop 0 se n-1 chal raha hai dono same baat hai 


#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter the number: ";
    cin >> n;
    for (int i = 0; i <= n-1; i++) // outer loop
    {
        for (int j = 0; j <= n-1; j++) // inner loop 
        {
            cout <<'*'<<" "; // star ko double comma ya single comma  ke ander kiuki character hai 
        }
        cout << endl;
    }
}