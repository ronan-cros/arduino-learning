You can use the while(1) {} command to make a program stuck in a specific part of the code instead of returning to previous code. This can be useful when creating if statements inside of other if statements.

Error occuring: 
1. The serial monitor intially prints an incomplete version of the beginning text and then print the full beginning text after.
2. The arduino would detect one byte before the alarm and set the alarm off by itself without an input. The problem was that using the new line key counted as a second byte to send to the serial monitor. This was fixed by selecting the option "no new line" in the serial monitor.
