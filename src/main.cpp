#include <iostream>
#include <pcap/pcap.h>

int main() {
    const char* version = pcap_lib_version();
    std::cout <<"netblackbox\n";
    std::cout << version << std::endl;
    return 0;
}