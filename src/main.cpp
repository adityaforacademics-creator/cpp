#include <cstdint>
#include <iostream>
int main ()
{
 constexpr std::size_t kSampleCount {5};
constexpr double kLowVoltageThreshold{11.1};

// Simulated 3-cell LiPo Battery voltage readings (in Voltage/0
double voltages[kSampleCount]{12.6, 12.1, 11.4, 10.8, 12.4};

std::uint8_t low_count{0};
for (std::size_t i{0}; i< kSampleCount; ++i) {
std::cout << "Reading " << i+1 << ": " <<  voltages[i] << " V";
  if (voltages[i] < kLowVoltageThreshold) {
  std::cout << " --> [WARNING: LOW BATTERY}";

  ++low_count;
}

// Average Calculatios-
std::cout << '\n';}
double sum{0.0};
for (std::size_t i{0}; i< kSampleCount; ++i) {
sum = sum + voltages[i];
}
double average{sum / kSampleCount};

//printing average voltage and number of issued alerts
std::cout << "Average Voltage: " << average << " V" ;
std::cout << '\n';
std::cout << "Number of alerts issued: " << static_cast<unsigned int>(low_count) << '\n';

return 0;
}
