//
// Created by aref on 12/21/26.
//
// lets do the test in Aref_branch

#include <stdexcept>
#include "SensorBuffer.h"

SensorBuffer::SensorBuffer(std::size_t initialCapacity)
    : data(nullptr),
      size(0),
      capacity(initialCapacity) {
    if (capacity > 0) {
        data = new double[capacity];
    }
}




SensorBuffer &SensorBuffer::operator=(const SensorBuffer &other) {
    // Check self-assignment
    if (this == &other) {
        return *this;
    }

    double *newData = nullptr;

    if (other.capacity > 0) {
        // Allocate new memory
        newData = new double[other.capacity];

        // Copy existing readings
        for (std::size_t i = 0; i < other.size; i++) {
            newData[i] = other.data[i];
        }
    }

    // Delete old memory
    delete[] data;


    // Update data, size and capacity
    data = newData;
    size = other.size;
    capacity = other.capacity;

    return *this;
}









SensorBuffer::~SensorBuffer() {
    delete[] data;
}


double SensorBuffer::getReading(std::size_t index) const {
    if (index >= size) {
        throw std::out_of_range("Invalid index");
    }
    return data[index];
}

std::size_t SensorBuffer::getSize() const {
    return size;
}

std::size_t SensorBuffer::getCapacity() const {
    return capacity;
}


void SensorBuffer::addReading(double value) {
    if (size == capacity) {
        std::size_t newCapacity;

        if (capacity == 0) {
            newCapacity = 1;
        } else {
            newCapacity = capacity * 2;
        }

        // Allocate new memory
        double *newData = new double[newCapacity];
        // Copy old data
        for (std::size_t i = 0; i < size; i++) {
            newData[i] = data[i];
        }
        // Delete old memory
        delete[] data;
        // Update pointer and capacity
        data = newData;
        capacity = newCapacity;
    }

    data[size] = value;
    size++;
}

double SensorBuffer::getAverage() const {
    if (size == 0) {
        throw std::logic_error("No readings available");
    }

    double sum = 0.0;

    for (std::size_t i = 0; i < size; i++) {
        sum += data[i];
        // Calculate sum
    }

    return sum / size;
}

double SensorBuffer::getMax() const {
    if (size == 0) {
        throw std::logic_error("No readings available");
    }

    double max = data[0];

    for (std::size_t i = 1; i < size; i++) {
        // Compare and update maximum
        if (data[i] > max) {
            max = data[i];
        }
    }

    return max;
}

double SensorBuffer::getMin() const {
    if (size == 0) {
        throw std::logic_error("No readings available");
    }

    double min = data[0];

    for (std::size_t i = 1; i < size; i++) {
        // Compare and update maximum
        if (data[i] < min) {
            min = data[i];
        }
    }

    return min;
}


SensorBuffer::SensorBuffer(const SensorBuffer &other)
    : data(nullptr),
      size(other.size),
      capacity(other.capacity) {
    if (capacity > 0) {
        data = new double[capacity];

        for (std::size_t i = 0; i < size; i++) {
            data[i] = other.data[i];
        }
    }
}


