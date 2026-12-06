#ifndef FILE_UTIL_H
#define FILE_UTIL_H

#include <cstdio>
#include <cstdlib>
#include <cmath>                   // For math functions
#include <iostream>
#include <sstream>
#include <vector>
#include <string>

//My Includes
#include <fstream>
#include <sstream>
#include <stdexcept>

static char* load_file(const char* path) {
    FILE* f = fopen(path, "rb");
    if (!f) {
        fprintf(stderr, "Failed to open: %s\n", path);
        exit(1);
    }
    fseek(f, 0, SEEK_END);
    long len = ftell(f);
    fseek(f, 0, SEEK_SET);
    char* buf = (char*)malloc(len + 1);
    fread(buf, 1, len, f);
    buf[len] = '\0';
    fclose(f);
    return buf;
}

static std::vector<std::string> split(const char *src, char delimiter = '\n')
{
    std::stringstream ss(src);
    std::vector<std::string> strings;
    std::string line;

    while (std::getline(ss, line, delimiter))
    {
        strings.push_back(line);
    }

    return strings;
}

//I added
std::vector<std::string> splitStrings(const std::string& s, char delim){
    std::istringstream iss(s);
    std::vector<std::string> tokens;
    std::string token;
    while (std::getline(iss, token, delim)) {
        tokens.push_back(token);
    }
    return tokens;
}


std::vector<std::string> readLines(const std::string& path) {
    std::ifstream file(path);
    if(!file) throw std::runtime_error("Could not open file: " + path);

    std::vector<std::string> lines;
    std::string line;
    while (std::getline(file, line)){
        lines.push_back(line);
    }
    return lines;
}
#endif