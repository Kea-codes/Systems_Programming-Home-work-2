# Simple Student Information Encryptor (Reverse Strings)

**Course:** Systems Programming – Homework 2  
**Author:** K Maremela  
**Student Number:** 221030105  
**Institution:** University of Johannesburg (UJ)  
**Date:** February 2025

## Project Description

This is a small C program that:

1. Collects basic personal information from the user:
   - Surname
   - Name
   - UJ Student Number
   - Age

2. Displays the entered information in a friendly format.

3. Reverses three string fields (name, surname, student number) **in place** using a custom function defined in a separate module (`libEncrypt`).

4. Prints the reversed versions of the strings.

The "encryption" in this context simply means **reversing the characters** of the strings — a very basic string manipulation exercise.

## Project Structure

```text
.
├── main.c              # Main program – input, output, calls reversal function
├── libEncrypt.h        # Header file with function prototype
├── libEncrypt.c        # Implementation of string reversal function
├── Makefile            # Build instructions (GNU Make)
└── build.sh            # Convenience bash script (compile, clean, run)
