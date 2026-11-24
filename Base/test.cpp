// Stupar
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double a=0;
    double b=10;
    for (int i=1; i<=7; i++) {
        a=a+b;
        b=b*1.1;
    }
    cout<<"Runner walked by the week:"<<a<<"km";
    return 0;
}