#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>
#include <chrono>

using namespace std;
using namespace std::chrono;

class Device {
public:
    string ip;
    bool isActive;
    long long responseTime;

    Device(string ipAddress) {
        ip = ipAddress;
        isActive = false;
        responseTime = 0;
    }

    void pingDevice() {
        string command = "ping -n 1 -w 200 " + ip + " > nul";

        auto start = high_resolution_clock::now();
        int result = system(command.c_str());
        auto stop = high_resolution_clock::now();

        responseTime = duration_cast<milliseconds>(stop - start).count();

        if (result == 0) {
            isActive = true;
        }
    }
};

class NetworkScanner {
private:
    string baseIP;
    vector<Device> activeDevices;

public:
    NetworkScanner(string base) {
        baseIP = base;
    }

    void scan() {
        cout << "\nScanning network...\n\n";

        for (int i = 1; i <= 254; i++) {
            string ip = baseIP + to_string(i);
            Device device(ip);

            device.pingDevice();

            if (device.isActive) {
                activeDevices.push_back(device);
                cout << "[ACTIVE] " << ip 
                     << " | Response: " 
                     << device.responseTime << " ms\n";
            }
        }
    }

    void summary() {
        cout << "\nScan Complete.\n";
        cout << "Total Active Devices: " 
             << activeDevices.size() << endl;
    }
};

int main() {
    string baseIP;

    cout << "Enter your network base IP (Example: 192.168.1.): ";
    cin >> baseIP;

    NetworkScanner scanner(baseIP);
    scanner.scan();
    scanner.summary();

    return 0;
}