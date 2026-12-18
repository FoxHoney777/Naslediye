#include <iostream>
#include <string>
#include <ctime>
#include "Disk.h"

using namespace std;

int main() {

    srand(time(NULL));

    // --- HardDisk ---
    HardDisk HDD;
    HDD.setName("Sata Batata");
    HDD.setCapacity();
    HDD.setUsedSpace();
    HDD.setStatus(true);
    cout << "name: " << HDD.getName() << endl;
    cout << "Capacity:  " << HDD.getCapacity() << "Gb" << endl;
    cout << "used:  " << HDD.getUsedSpace() << "Gb" << endl;
    cout << "free: " << HDD.getFreeSpace() << "Gb" << endl;
    cout << "used in percent: " << HDD.getUsedPercent() << "%" << endl << endl;

    // --- SystemDisk ---
    SystemDisk C;
    C.setName("Not A not B");
    C.setCapacity();
    C.setUsedSpace();
    C.setStatus(true);
    cout << "name: " << C.getName() << endl;
    cout << "Capacity:  " << C.getCapacity() << "Gb" << endl;
    cout << "used:  " << C.getUsedSpace() << "Gb" << endl;
    cout << "free: " << C.getFreeSpace() << "Gb" << endl;
    cout << "used in percent: " << C.getUsedPercent() << "%" << endl << endl;

    // --- NetworkDisk ---
    NetworkDisk Fog;
    Fog.setName("secretik");
    Fog.setCapacity();
    Fog.setUsedSpace();
    Fog.setStatus(true);
    cout << "name: " << Fog.getName() << endl;
    cout << "Capacity:  " << Fog.getCapacity() << "Gb" << endl;
    cout << "used:  " << Fog.getUsedSpace() << "Gb" << endl;
    cout << "free: " << Fog.getFreeSpace() << "Gb" << endl;
    cout << "used in percent: " << Fog.getUsedPercent() << "%" << endl << endl;

    return 0;
}