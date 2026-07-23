#include <iostream>
using namespace std;

class Distance {
private:
    float kilom, met;
public:
    void getdata(float k, float m = 0) {
        kilom = k;
        met = m;
    }
    void putdata() {
        cout << "Kilometer: " << kilom << endl;
        cout << "Meter: " << met << endl;
    }
    /*void cal(Distance d1, Distance d2) {
        kilom = d1.kilom + d2.kilom;
        met = d1.met + d2.met;
        if (met>=1000) {
            kilom+=met / 1000;
            met =int(met)% 1000;
        }
    }*/
    Distance cal(Distance,Distance);
};
Distance Distance::cal(Distance d1,Distance d2){
    Distance d;
    d.kilom = d1.kilom + d2.kilom;
    d.met = d1.met + d2.met;
    if (met>=1000) {
        kilom+=met / 1000;
        met =int(met)% 1000;
    }
    return d;
}
int main() {
    Distance d1, d2, d3;
    d1.getdata(700,500);
    d2.getdata(500, 750);

    d3=d3.cal(d1,d2);

    cout << "Resulting Distance: "<< endl;
    d3.putdata();

    return 0;
}
