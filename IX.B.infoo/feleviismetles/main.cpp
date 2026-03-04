#include <iostream>

using namespace std;

int main()
{
    int n, szam, P=1;
    cout<< "n=";
    cin>> n;
    for(int index=0; index<n; index=index+1){
        cout<< "szam=";
        cin >> szam;
        for(int oszto=3; oszto<szam; oszto=oszto+2) {
            if (szam%oszto==0) {
                P*=oszto;
            }
        }
    }
    cout<< "P="<< P << endl;
    return 0;
}
