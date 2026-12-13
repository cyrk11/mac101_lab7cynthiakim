#include <iostream>
#include <string>
using namespace std;

int main(){

    string train_m[] = {
        "Lexington Av/63 St",
        "57 St",
        "47-50 Sts-Rockefeller Ctr",
        "42 St-Bryant Pk",
        "34 St-Herald Sq",
        "23 St",
        "14 St",
        "W 4 St-Washington Sq",
        "Broadway-Lafayette St",
        "Delancey St-Essex St"
    };

    for (int i = 0; i < 10; i++){
        cout << train_m[i] << endl;
    }

  return 0;
}
