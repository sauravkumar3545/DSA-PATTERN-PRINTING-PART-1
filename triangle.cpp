// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cout << "Enter the number: ";
//     cin >> n;
//     for (int i = 0; i <= n-1; i++) // outer loop
//     {
//         for (int j = 0;  j<= i; j++) // inner loop 
//         {
//             cout <<'*'<<" "; // star ko double comma ya single comma  ke ander kiuki character hai 
//         }
//         cout << endl;
//     }
// }

// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cout << "Enter the number: ";
//     cin >> n;
//     for (int i = 0; i <= n-1; i++) // outer loop
//     {
//         for (int j = 0;  j<= i; j++) // inner loop 
//         {
//             cout <<'A'<<" "; // star ko double comma ya single comma  ke ander kiuki character hai 
//         }
//         cout << endl;
//     }
// }




// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cout << "Enter the number: ";
//     cin >> n;
//     for (int i = 0; i <= n-1; i++) // outer loop
//     {
//         char ch = 'A';
//         for (int j = 0;  j<= i; j++) // inner loop 
//         {
//             cout <<ch<<" ";   // star ko double comma ya single comma  ke ander kiuki character hai 
//             ch = ch+1;
//         }
//         cout << endl;
//     }
// }




#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter the number: ";
    cin >> n;
        char ch = 'A';
    for (int i = 0; i <= n-1; i++) // outer loop
    {
        
        for (int j = 0;  j<= i; j++) // inner loop 
        {
            cout <<ch<<" ";   // star ko double comma ya single comma  ke ander kiuki character hai 
            ch = ch+1;
        }
        cout << endl;
    }
}


