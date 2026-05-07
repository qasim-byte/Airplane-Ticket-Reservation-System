# Ticket Reservation System in C

A console-based airline ticket reservation and passenger management system developed in the C programming language. The project simulates core airport reservation operations such as route viewing, ticket booking, passenger information management, luggage handling, and departure console operations.

# Overview

The system provides a simple command-line interface for managing airline reservations and airport-related passenger services. It uses structured programming concepts, file handling, menus, functions, and structures in C.

## The application includes:

- Airline route and schedule viewing

- Passenger ticket booking

- Passenger information display

- Luggage console operations

- Flight departure management

- Login authentication system

- File handling for storing passenger data



---

# Features

- Passenger Management

- Store passenger information

- Generate ticket details

- Assign seat numbers

- Save and retrieve passenger records


- Flight Reservation

- Book airline tickets

- View available flight routes

- Display weekly flight timings

- Select destination routes


## Luggage Console

- Manage luggage operations for multiple flights

- Simulate airport luggage processing


## Departure Console

- Handle departure-related passenger processing

- Manage flight-specific operations



---

# Technologies Used

- C Programming Language

- Standard C Libraries

- stdio.h

- stdlib.h

- string.h

- time.h

- conio.h




---

# Project Structure

## Ticket Reservation System.c

### Main components inside the source file:

#### Function	Purpose

- login()	Handles user authentication
- details()	Displays available routes and timings
- inputData()	Takes passenger booking information
- showData()	Displays stored passenger information
- luggage()	Handles luggage-related operations
- airline1() to airline4()	Flight departure operations
- Lairline1() to Lairline4()	Luggage processing for each flight



---

# How to Run

``` Using GCC Compiler ```

## Step 1: Compile the Program

``` gcc "Ticket Reservation System - 2.c" -o ticket_system ```

## Step 2: Run the Executable

- ./ticket_system

### For Windows:

- ticket_system.exe


---

# System Workflow

1. User logs into the system


2. Main reservation menu appears


3. User can:

- View available routes

- Book tickets

- Display passenger records

- Exit system



4. After reservation operations:

Luggage console opens

Departure console becomes available



5. Flight-specific operations are performed




---

# Sample Menu

## WELCOME TO AqZ ECONOMY AIRLINES TICKET RESERVATION SYSTEM

1. View Available Routes and Timings
2. Book Tickets
3. Display Passenger Info
4. Exit


---

# Concepts Demonstrated

This project demonstrates several important programming concepts:

- Structures in C

- File handling

- Functions and modular programming

- Conditional statements

- Loops and menu-driven systems

- User input handling

- Console-based UI development



---

# Possible Future Improvements

## The project can be enhanced further by adding:

- Graphical User Interface (GUI)

- Database integration

- Online booking support

- Payment gateway simulation

- Admin dashboard

- Real-time seat availability

- Multi-user authentication

- Ticket cancellation feature

- Flight search system

- Dynamic pricing



---

# Limitations

### - Console-based interface only

### - Uses local file handling instead of databases

### - Limited security for authentication

### - Windows-specific functions like conio.h and system("cls")



---

## Educational Purpose

This project is suitable for:

- Programming Fundamentals

- Data Structures Lab

- Introduction to Software Development

- Console Application Practice

- Academic Semester Projects



---

# Author Remarks

Developed as a C programming project for learning and academic purposes by Muhammad Qasim Ashfaq.


---

# License

### This project is open for educational and learning use.
