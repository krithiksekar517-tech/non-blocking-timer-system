-Non-Blocking Timer System Using Arduino-

About the Project :

This project demonstrates how to run multiple tasks on an Arduino without using the delay() function. Instead, I used millis() to keep track of time and execute each task at its own interval.

How It Works :

The green LED blinks every 500 milliseconds.

A message is printed on the Serial Monitor every 2 seconds.

Both tasks run independently without stopping the main loop.

Components Used :

Arduino Uno

Green LED

220-ohm resistor

Breadboard

Jumper wires

USB cable.

Project Demonstration :

I have also included a  video showing the project working on the actual Arduino board.
Here is the link (https://drive.google.com/file/d/1OqMgGCFno0hCRB8k7zNxe7E4DO-KNnGE/view?usp=sharing)

What I Learned :

Through this project, I learned how millis() works and how to manage multiple tasks at different time intervals. I also understood why non-blocking code is useful when working with embedded systems.
