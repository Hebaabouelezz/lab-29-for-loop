

#include <iostream>
using namespace std;
int main()
{
    int num,i=1,j=1, op=0;
    cout << "enter a num:";
    cin >> num;
    for (i = 1; i <= num; i++) {
        for (j = 1; j <= i; j++) {
            op = 1 - op;
            cout << op;
        }
        cout << endl;
    }
    return 0;
}
    

