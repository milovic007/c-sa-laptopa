#include <iostream>

using namespace std;

int main()
{
    int a, b, c, d, x, y, dx, dy, pde, pdo, k;
    cin >> b >> a >> d >> c >> y >> x >> dy >> dx >> pdo >> pde >> k;
    if(dx >= x && dx <= x + c-1 && dy >= y && dy <= y + d-1)
        {
            cout << dy << " " << dx;
        }
    else
    {
    while(k >= 0)
    {
        dx += pde;
        dy += pdo;
        if(dx >= x && dx <= x + c-1 && dy >= y && dy <= y + d-1)
        {
            cout << dy << " " << dx;
            break;
        }
        else
        {
            if((dx == 1 || dx == a) && pde != 0)
            {
                pde = pde * (-1);
                k--;
            }
            if((dy == 1 || dy == b) && pdo != 0)
            {
                pdo = pdo * (-1);
                k--;
            }
        }

    }
    if(k < 0)
        cout << "NE";
    }
    return 0;
}
