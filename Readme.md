# Integration of ADAS in a 1/14th Scale Vehicle

A vision-based implementation of **Advanced Driver Assistance Systems (ADAS)** on a  
**1/14th scale vehicle** using **Raspberry Pi, Arduino, OpenCV4, and Haar Cascade classifiers**.

---

## Overview

This project demonstrates the design and implementation of a **near-autonomous miniature vehicle**
capable of performing key ADAS functionalities such as lane keeping, traffic sign recognition,
traffic signal detection, and obstacle avoidance.

The system is intended for **academic, research, and educational purposes**, showcasing how
real-world ADAS concepts can be implemented on a scaled-down hardware platform.

---

## Objectives

- Implement ADAS on a 1/14th scale vehicle  
- Perform real-time lane detection and lane keeping assist  
- Detect traffic signs and traffic signals using computer vision  
- Detect obstacles and estimate distance from the vehicle  
- Establish master–slave communication between Raspberry Pi and Arduino  

---

## Key Features

- Lane Detection using Canny Edge Detection  
- Lane Keeping Assist using histogram-based lane center calculation  
- Stop Sign Detection using Haar Cascade  
- Traffic Light Detection using Haar Cascade  
- Obstacle Detection and Distance Estimation  
- Real-time motor control via GPIO  
- Master–Slave architecture (Raspberry Pi → Arduino)  

---

## System Architecture

- **Master Controller:** Raspberry Pi 3 Model B+  
- **Slave Controller:** Arduino Uno  
- **Camera:** Raspberry Pi Camera v2.1 (8MP)  
- **Motor Driver:** L298N H-Bridge  
- **Vehicle Platform:** 1/14th Scale RC Chassis  

---

## Hardware Components

- Raspberry Pi 3B+  
- Arduino Uno  
- L298N Motor Driver  
- Pi Camera v2.1  
- DC Motors (High gear ratio)  
- Power Bank  
- 1/14th Scale RC Vehicle
