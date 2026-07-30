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
//             cout << j<<" ";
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
//     for (int i = 0; i <= (n-1); i++) // outer loop
//     {
//         for (int j = 1; j <= n; j++) // inner loop 
//         {
//             cout << j<<" ";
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
//     int num = 1;
//     for (int i = 0; i <= (n-1); i++) // outer loop
//     {
//         for (int j = 1; j <= n; j++) // inner loop 
//         {
//             cout << num<<" ";
//             num++;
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
    
    for (int i = 0; i <= (n-1); i++) // outer loop
    {
        int num = 1; // agar yaha dete hai to next line mai restart ho jata hai 
        for (int j = 1; j <= n; j++) // inner loop 
        {
            cout << num<<" ";
            num++;
        }
        cout << endl;
    }
}