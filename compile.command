#!/bin/sh

clang --std=c++23 -stdlib=libc++ triangle.cpp main.cpp -o triangle -lstdc++