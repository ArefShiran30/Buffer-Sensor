#ifndef P1_MAIN_SENSORBUFFER_H
#define P1_MAIN_SENSORBUFFER_H

#include <cstddef>

class SensorBuffer {
private:
    double* data;
    std::size_t size;
    std::size_t capacity;

public:
    // Constructor
    SensorBuffer(std::size_t initialCapacity);

    // Rule of Three
    ~SensorBuffer();
    SensorBuffer(const SensorBuffer& other);
    SensorBuffer& operator=(const SensorBuffer& other);

    // Operations
    void addReading(double value);
    double getReading(std::size_t index) const;

    // Statistics
    double getAverage() const;
    double getMax() const;
    double getMin() const;

    // Getters
    std::size_t getSize() const;
    std::size_t getCapacity() const;
};

#endif