#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <unistd.h>
using namespace std;
void showCPUUsage() {
    ifstream file("/proc/stat");
    string cpu;
    long user, nice, system, idle;
    file >> cpu >> user >> nice >> system >> idle;
    long total = user + nice + system + idle;
    long busy = total - idle;

    cout << "CPU Usage: " << (busy * 100) / total << "%" << endl;
}
void showMemoryUsage() {
    ifstream file("/proc/meminfo");
    string key;
    long total, free;
    file >> key >> total;
    file >> key >> free;

    long used = total - free;
    cout << "Memory Usage: " << (used * 100) / total << "%" << endl;
}
void showDiskUsage() {
    system("df -h | head -n 2");
}
void showProcesses() {
    cout << "Top Running Processes:" << endl;
    system("ps -e --no-headers | wc -l");
}

int main() {
    cout << " Linux System Resource Monitor " << endl;

    showCPUUsage();
    showMemoryUsage();
    showDiskUsage();
    showProcesses();

    return 0;
}
