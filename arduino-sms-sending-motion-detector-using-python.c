/*
 * Course: Arduino Sms Sending Motion Detector Using Python
 * Platform: Arduino
 * Author: Ashraf S A AlMadhoun
 * 
 * Description:
 * This code demonstrates the core concepts taught in the "Arduino Sms Sending Motion Detector Using Python" course.
 * It provides a practical implementation that students can study, modify, and
 * use as a foundation for their own projects.
 * 
 * Learning Objectives:
 * - Understand the fundamental principles covered in this course
 * - Practice implementing the concepts with real code
 * - Build a working example that can be extended
 * 
 * Hardware Requirements:
 * - Development board (Arduino)
 * - Components as specified in CIRCUIT.md
 * - USB cable for programming
 * 
 * Pin Connections:
 * Refer to CIRCUIT.md for detailed wiring diagrams and pin assignments.
 * 
 * Usage:
 * 1. Review the code structure and comments
 * 2. Connect hardware according to CIRCUIT.md
 * 3. Upload code to your development board
 * 4. Monitor serial output for debugging
 * 
 * Course Link: https://www.udemy.com/course/arduino-sms-sending-motion-detector-using-python/
 * Repository: https://github.com/engasm89/arduino-sms-sending-motion-detector-using-python
 * 
 * Copyright (c) 2025 Ashraf S A AlMadhoun
 * Licensed under MIT License
 */

// Simulate motion detection events and SMS notification workflow
#include <stdio.h> // Logs
#include <unistd.h> // Delay

static int motion = 0; // Motion flag

static void sms_send(const char* msg) { // Send SMS (simulated)
  printf("SMS: %s\n", msg); // Log message
}

int main(void) { // Program entry point
  printf("Arduino SMS Sending Motion Detector using Python\n"); // Title
  for (int t = 0; t < 8; ++t) { // Loop
    motion = (t % 3 == 0); // Simulate periodic motion
    if (motion) { // On motion
      sms_send("Motion detected!"); // Send alert
    } else { // No motion
      printf("No motion\n"); // Log
    } // End condition
    usleep(200000); // 200ms
  } // End loop
  return 0; // Exit
} // End of main function
