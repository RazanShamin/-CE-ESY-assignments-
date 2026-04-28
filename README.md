# Assignment 1: Circular Buffer Implementation

**Course:** CE-ESY26 - C Language

## Description

This project implements a **Circular Buffer** (Ring Buffer) in C language. Unlike a linear buffer, this implementation reuses memory by wrapping the write and read pointers using the modulo operator.

## Operations Implemented

- **Initialization:** Setting head, tail, and count to zero.
- **Enqueue (Write):** Adds a character to the buffer; handles **Overflow** if the buffer is full.
- **Dequeue (Read):** Removes a character from the buffer; handles **Underflow** if the buffer is empty.

## How it works

The program takes a name from the user, appends the string " CE-ESY", and stores the result in the circular buffer. Finally, it reads the data back to verify the correctness of the buffer's logic.

## Logic Diagram
