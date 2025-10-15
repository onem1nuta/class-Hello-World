#include <iostream>
#include <string>
#include <stdlib.h>
using namespace std;


class HelloWorld {
public:
    string stroka;
    /*void printhw() {
        cout << stroka << endl;
    }*/
    void printhw(string s) {
        cout << s << endl;
    }
};

int main()
{
    HelloWorld a;
    /*a.stroka = "Hello World";
    a.printhw();*/
    a.printhw("Hello World");
}