#include <iostream>
using namespace std;
float Area(int r)
{

    float A = 3.14 * r * r;
    return A;
}
float Diameter(int r)
{
    float D = 2 * r;
    return D;
}
float circumference(int r)
{
    float circum = 2 * 3.14 * r;
    return circum;
}
int main()
{
    int radius;
    cout << " Enter the  radius :";
    cin >> radius;
    float res1 = Area(radius);
    float res2 = Diameter(radius);
    float res3 = circumference(radius);
    cout << " Area of circle is : " << res1 << endl;
    cout << "  Diameter  of circle is : " << res2 << endl;
    cout << "  Circumference of circle is : " << res3 << endl;

    return 0;
}