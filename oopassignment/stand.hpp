#include <iostream>
#include <string>
using std::cout;
using std::endl;
using std::string;

class Stand {
    private: 
        string name;
        int power;
        int speed;

    public:
        bool samePower(Stand a, Stand b);
        bool sameSpeed(Stand a, Stand b);
        Stand();
        Stand(string n, int p, int s);
};

class WeatherReport : protected Stand {
    private:
    int weatherPower;

    public:
    void compareStands(Stand a, Stand b);
    WeatherReport();
    WeatherReport(int w);
};