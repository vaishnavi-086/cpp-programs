
#include <iostream>
using namespace std;

int main()
{
    int n, i, j, temp, choice;

    cout << "Enter number of products: ";
    cin >> n;

    int price[100];

    cout << "Enter product prices:\n";
    for(i = 0; i < n; i++)
    {
        cin >> price[i];
    }

    do
    {
        cout << "\n----- PRODUCT PRICE MENU -----";
        cout << "\n1. Ascending Order";
        cout << "\n2. Descending Order";
        cout << "\n3. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        if(choice == 1)
        {
            for(i = 0; i < n - 1; i++)
            {
                for(j = i + 1; j < n; j++)
                {
                    if(price[i] > price[j])
                    {
                        temp = price[i];
                        price[i] = price[j];
                        price[j] = temp;
                    }
                }
            }

            cout << "\nPrices in Ascending Order:\n";
            for(i = 0; i < n; i++)
            {
                cout << price[i] << " ";
            }
        }

        else if(choice == 2)
        {
            for(i = 0; i < n - 1; i++)
            {
                for(j = i + 1; j < n; j++)
                {
                    if(price[i] < price[j])
                    {
                        temp = price[i];
                        price[i] = price[j];
                        price[j] = temp;
                    }
                }
            }

            cout << "\nPrices in Descending Order:\n";
            for(i = 0; i < n; i++)
            {
                cout << price[i] << " ";
            }
        }

        else if(choice == 3)
        {
            cout << "\nExiting program...";
        }

        else
        {
            cout << "\nInvalid choice!";
        }

    } while(choice != 3);

    return 0;
}
