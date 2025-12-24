#include <iostream>
using namespace std;
class shop
{
    int itemId[100];
    int itemPrice[100];
    int counter;

public:
    void initcounter(void) { counter = 0; }
    void setPrice(void);
    void displayPrice(void);
};
void shop ::setPrice(void)
{

    cout << " Enter the item id :" << counter + 1 << endl;
    cin >> itemId[counter];

    cout << " Enter the price of item :" << endl;
    cin >> itemPrice[counter];
    counter++;
}

void shop ::displayPrice(void)
{
    for (int i = 0; i < counter; i++)
    {
        cout << " The price of item with id is " << itemId[i] << " is " << itemPrice[i] << endl;
    }
    cout << endl;
}
int main()
{
    int counter;
    cout << " Enter the value of counter ";
    cin >> counter;
    shop dukaan;
    dukaan.initcounter();
    for (int i = 0; i < counter; i++)
    {
        dukaan.setPrice();
    }
    dukaan.displayPrice();
    return 0;
}