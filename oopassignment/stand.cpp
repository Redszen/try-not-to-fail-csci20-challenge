#include "stand.hpp"

int main() {
    Stand a("Star Platinum", 100, 100);
    Stand b("The World", 100, 90);
    WeatherReport weather(80);

    weather.compareStands(a, b);
    return 0;
}

Stand::Stand(){
name = "";
power = 0;
speed = 0;
}

Stand::Stand(string n, int p, int s){
    name = n;
    power = p;
    speed = s;
}

bool Stand::samePower(Stand a, Stand b) {
    if (a.power ==b.power) {
        return true;
    } else {
        return false;
    }
}

bool Stand::sameSpeed(Stand a, Stand b) {
    if (a.speed == b.speed) {
        return true;
    } else {
        return false;
    }
}

WeatherReport::WeatherReport() {
    weatherPower = 0;
}

WeatherReport::WeatherReport(int w) {
    weatherPower = w;
}

void WeatherReport::compareStands(Stand a, Stand b) {
    cout << "Same power: " << samePower(a, b) << endl;
    cout << "Same speed: " << sameSpeed(a, b) << endl;
    cout << "Weather power: " << weatherPower << endl;
}