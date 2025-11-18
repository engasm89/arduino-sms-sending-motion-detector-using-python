// Simulate motion detection events and SMS notification workflow
#include <stdio.h> // Logs
#include <unistd.h> // Delay

static int motion = 0; // Motion flag

static void sms_send(const char* msg) { // Send SMS (simulated)
  printf("SMS: %s\n", msg); // Log message
}

int main(void) { // Entry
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
} // End main
