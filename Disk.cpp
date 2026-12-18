#include <iostream>
#include <string>
#include <ctime>
#include "Disk.h"

Disk::Disk() {
    name = new std::string("Unknown");
    status = new bool(false);
    capacity = new int(0);
    usedSpace = new int(0);
}

Disk::~Disk() {
    std::cout << "[DISK] Annihilation for \\" << *name << std::endl;
    delete name;
    delete capacity;
    delete usedSpace;
    delete status;
}

void Disk::mess(const std::string& methodName) {
    std::cout << "\nProgramm " << methodName << "() called\n";
}

void Disk::setName(std::string name) {
    *this->name = name;
}
void Disk::setCapacity() {
    static const int sizes[6] = { 128, 256, 512, 1024, 2048, 4096 };
    *this->capacity = sizes[rand() % 6];
}
void Disk::setUsedSpace() {
    int used = 0 + rand() % (*capacity);
    *this->usedSpace = used;
}
void Disk::setStatus(bool status) {
    *this->status = status;
}

std::string Disk::getName() {
    return (*name);
}
int Disk::getCapacity() {
    return (*capacity);
}
int Disk::getUsedSpace() {
    return (*usedSpace);
}
int Disk::getFreeSpace() {
    return (*capacity) - (*usedSpace);
}
bool Disk::getStatus() {
    return (status ? "On" : "Off");
}
double Disk::getUsedPercent() {
    if (*capacity == 0) return 0.0;
    return 100.0 * (*usedSpace) / (*capacity);
}

// -------- HDD --------
double HardDisk::getUsedPercent() {
    if (*capacity == 0) return 0.0;
    double base = 100.0 * (*usedSpace) / (*capacity);
    if (base > 95.0) return 95.0;
    return base;
}

// -------- System --------
void SystemDisk::setCapacity() {
    *capacity = 512;
}

// -------- External --------
NetworkDisk::~NetworkDisk() {
    std::cout << "[Security] blocking for" << getName() << std::endl;
}