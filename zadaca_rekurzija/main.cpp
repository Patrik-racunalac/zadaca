#include <iostream>
using namespace std;

void ispisRacunala(int broj)
{
    if (broj > 5)
    {
        return;
    }
    int ramGB[] = {16, 32, 8, 14, 26};


    cout << "Racunalo je " << "PC-0" << broj << " i ono ima " << ramGB[broj - 1] << " rama." << endl;

    ispisRacunala(broj + 1);
}

int main()
{
    ispisRacunala(1);

    return 0;
}
