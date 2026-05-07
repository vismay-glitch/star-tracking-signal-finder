# Signal Direction Finder
A C program that processes signal intensity readings from multiple 
directional sensors and determines the optimal rotation angle to 
align with the strongest signal.

## Problem Statement
Given a set of sensor readings representing signal intensity from 
multiple directions, determine the optimal direction of movement 
and calculate the required rotation angle to align with the 
strongest signal.

## How It Works
- Reads signal strength from 8 directional sensors (0° to 315°)
- Finds the direction with maximum signal using linear scan
- Calculates shortest rotation angle to face that direction
- Outputs clockwise or counter-clockwise rotation direction

## How to Run
Compile: gcc signal_finder.c -o signal_finder
Run:     ./signal_finder

## Sample Output
Strongest signal at     : 90 degrees
Signal strength         : 780.00 units
Current facing direction: 45 degrees
Rotation required       : 45.00 degrees
Direction of rotation   : CLOCKWISE (Right)

## Concepts Used
- Array traversal and linear search O(n)
- Angle normalization (-180 to +180)
- Directional decision logic
