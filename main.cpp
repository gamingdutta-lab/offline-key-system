#include <iostream>
#include <chrono>
#include <ctime>
#include <iomanip>
#include <sstream>

std::string generateExpiryDate(int days) {

    using namespace std::chrono;

    auto now = std::chrono::system_clock::now();

    auto expiry = now + std::chrono::hours(24 * days);

    std::time_t t =
        std::chrono::system_clock::to_time_t(expiry);

    std::tm tm{};

    gmtime_r(&t, &tm);

    std::ostringstream oss;

    oss << std::put_time(&tm,
                         "%Y-%m-%d %H:%M:%S");

    return oss.str();
}

bool checkKey(const std::string& key) {

    if (key == "RAHUL8BP5DAY") {

        std::cout << "Key Valid\n";

        std::cout << "Expiry: "
                  << "2026-05-31 23:59:59"
                  << std::endl;

        return true;
    }

    std::cout << "Invalid Key\n";

    return false;
}

int main() {

    std::string key;

    std::cout << "Enter Key: ";

    std::cin >> key;

    checkKey(key);

    return 0;
}
