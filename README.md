# XY-Penplotter-project
Master project
This repository contains the embedded software and design documentation for an XY Pen Plotter project. This project was developed following the V-model for mechatronic systems, from user requirements analysis to rigorous testing.

Project Overview
The core objective of this project was to design and build a functional XY Pen Plotter. The development process adhered to a structured V-model approach:

Requirements Analysis: User requirements and technical specifications were analyzed to define the system's capabilities and constraints.

Mechanical Design: All mechanical parts were designed using SolidWorks and Siemens NX. Prototypes were then fabricated using 3D printing technology.

Hardware Assembly & Integration: Electronic and mechanical components were assembled and integrated to create the final mechatronic system.

Embedded Software Development: The control software was developed on an ESP32 microcontroller using the Arduino framework to manage the motors and pen movement.

System Validation: The plotter's reliability and performance were rigorously tested by successfully drawing complex patterns, including a Nikolaus house.

Electronics and Embedded Software
The plotter's control system is built on an ESP32 microcontroller. The key electronic components include:

ESP32 Microcontroller: The main processing unit that executes the control logic.

DC Motors: Used for precise movement along the X and Y axes.

Motor Driver: The SCMD.h library is used to interface with the motor driver, which controls the speed and direction of the DC motors.

The XY_Pen_plotter.ino file contains the main code, which is responsible for:

Motor Initialization: Configuring and enabling the motor driver.

Movement Routines: Functions for a series of defined drawing movements, such as BottomToTop(), LSToRS(), and CrossULEToR().

Drawing Sequence: A main loop that calls the movement routines in a specific sequence to draw a complete pattern.

File Descriptions
XY_Pen_plotter.ino: This is the main Arduino sketch for the pen plotter. It includes the necessary libraries for communication with the motor driver and contains the functions to control the plotter's movements. The code demonstrates the full sequence of drawing a complex pattern.

Getting Started
To get the pen plotter working, you will need the following:

Hardware:

An ESP32 microcontroller board.

Two DC motors.

A compatible motor driver (using an SCMD driver in this code).

Pen mechanism.

A mechanical frame for the X and Y axes.

Software:

Arduino IDE.

SCMD library for Arduino.

Basic understanding of the Arduino framework and C++.

Acknowledgements
SparkFun: For the SCMD library.
