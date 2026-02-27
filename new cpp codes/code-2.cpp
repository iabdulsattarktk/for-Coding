// // THIS PROGRAM USES  AN ARRAY OF STRUCTURE  TO CALCULATE PAYINFO & invntry manaement system 

#include <iostream>
#include <string>
#include<iomanip>
#include<stdlib.h>

using namespace std;

struct payinfo
{
    int hours;
    double payrate;
};

int main()
{
     system("cls");

    const int num_worker = 3;
    payinfo worker[num_worker];
    int index;

    cout << "enter the hours worked by " << num_worker << " workers and their hourly payrate :\n"
         << endl;

    for (index = 0; index < num_worker; index++)
    {

        cout << "enter the hours worked by employee " << (index + 1) << " : ";
        cin >> worker[index].hours;

        cout << "enter the hourly payrate : ";
        cin >> worker[index].payrate;
    }

    cout << "here is the groos pay rate for each employee " << endl;
    cout<<fixed<<showpoint<<setprecision(2);

    for (index = 0; index < num_worker; index++)
    {
        double groos;
        groos = worker[index].hours * worker[index].payrate;

        cout << "Employee : " << (index + 1) << " : $" << groos << endl;
    }

    return 0;
}

// #include <iostream>
// #include <string>
// #include <iomanip>
// #include <stdlib.h>

// using namespace std;

// struct Inventry
// {
//     string name;
//     int quantity;
//     double price;
// };

// int main()
// {

//     system("cls");
//     int index;
//     const int num_invenrty = 4;

//     Inventry inv1[num_invenrty];

//     for (int index = 0; index < num_invenrty; index++)
//     {
//         cout << "enter name of product " << (index + 1) << ":";
//         getline(cin, inv1[index].name);
        
//         cout << "enter quantity of product " << (index + 1) << ":";
//         cin >> inv1[index].quantity;
        
//         cout << "enter price of product " << (index + 1) << ":";
//         cin >> inv1[index].price;
//         cin.ignore();

//     }
    
//     cout << "\n\n=====Here is all the data=====\n"
//          << endl;

//     for (int index = 0; index < num_invenrty; index++)
//     {
//         double total;

//         total = inv1[index].price * inv1[index].quantity;

//         cout << " NAME :" << inv1[index].name << endl;
//         cout << " PRICE :" << inv1[index].price << endl;
//         cout << " QUANTITY :" << inv1[index].quantity << endl;
//     }

//     return 0;
// }