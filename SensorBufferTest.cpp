//
// Created by aref on 12/21/26.
//
#include <gtest/gtest.h>
#include "SensorBuffer.h"

TEST(SensorBufferTest, ConstructorInitialization) {

    SensorBuffer sensor(5);

    EXPECT_EQ(sensor.getSize(), 0);
    EXPECT_EQ(sensor.getCapacity(), 5);
}


TEST(SensorBufferTest, AddReading) {

    SensorBuffer sensor(5);

    sensor.addReading(25.5);
    sensor.addReading(30.2);

    EXPECT_EQ(sensor.getSize(), 2u);
    EXPECT_EQ(sensor.getCapacity(), 5u);

    EXPECT_DOUBLE_EQ(sensor.getReading(0), 25.5);
    EXPECT_DOUBLE_EQ(sensor.getReading(1), 30.2);
}






TEST(SensorBufferTest, DynamicResizing) {

    SensorBuffer sensor(2);

    sensor.addReading(10);
    sensor.addReading(20);
    sensor.addReading(30);
    sensor.addReading(40);
    sensor.addReading(50);

    EXPECT_EQ(sensor.getSize(),5u);
    EXPECT_EQ(sensor.getCapacity(), 8u);

}


TEST(SensorBufferTest, AverageCalculation) {

    // Arrange
    SensorBuffer sensor(3);

    // Act
    sensor.addReading(10);
    sensor.addReading(20);
    sensor.addReading(30);

    // Assert
    EXPECT_DOUBLE_EQ(sensor.getAverage(), 20.0);
}




TEST(SensorBufferTest, NegativeValues) {

    // Arrange
    SensorBuffer sensor(3);

    // Act
    sensor.addReading(-10);
    sensor.addReading(-20);
    sensor.addReading(-30);

    // Assert
    EXPECT_DOUBLE_EQ(sensor.getMax(), -10.0);
    EXPECT_DOUBLE_EQ(sensor.getMin(), -30.0);
    EXPECT_DOUBLE_EQ(sensor.getAverage(), -20.0);
}



