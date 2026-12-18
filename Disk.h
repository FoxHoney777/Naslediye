#pragma once
#include <string>
class Disk {

protected:

    std::string* name;
    int* capacity;
    int* usedSpace;
    bool* status;

public:

    Disk();
    ~Disk();
    void mess(const std::string& methodName);

    void setName(std::string name);
    void setCapacity();
    void setUsedSpace();
    void setStatus(bool status);

    std::string getName();
    int getCapacity();
    int getUsedSpace();
    int getFreeSpace();
    bool getStatus();
    double getUsedPercent();

};

// -------- HDD --------
class HardDisk : public Disk {
    int speed;
public:
    void setSpeedWrite();
    int getSpeedWrite();
    double getUsedPercent();
};

// -------- System --------
class SystemDisk : public Disk {
    std::string operation_system;
public:
    void setOS();
    std::string getOS();
    void setCapacity();
};

// -------- External --------
class NetworkDisk : public HardDisk {
    bool connection;
public:
    void setConnect();
    bool getConnection();
    ~NetworkDisk();
};