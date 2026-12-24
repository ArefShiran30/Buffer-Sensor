#include <iostream>
#include "SensorBuffer.h"
using namespace std;
int main() {
    SensorBuffer sensor(2);

    sensor.addReading(23.5);
    sensor.addReading(25.0);
    sensor.addReading(28.5);

    std::cout << sensor.getSize() << "\n";
    std::cout << sensor.getCapacity() << "\n";
    std::cout << sensor.getAverage() << "\n";
    std::cout << sensor.getMax() << "\n";
    std::cout << sensor.getMin() << "\n";


    return 0;
}
