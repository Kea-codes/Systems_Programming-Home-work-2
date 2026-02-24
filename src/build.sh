#!/bin/bash

# Simple build script for HW2
# Author: K MAREMELA

# Default action: compile
ACTION=${1:-all}

case "$ACTION" in
    all)
        echo "Compiling the program..."
        make all
        ;;
    clean)
        echo "Cleaning object files and executable..."
        make clean
        ;;
    run)
        echo "Compiling and running the program..."
        make all
        if [ $? -eq 0 ]; then
            ./main
        else
            echo "Compilation failed!"
        fi
        ;;
    *)
        echo "Usage: ./build.sh [all|clean|run]"
        ;;
esac