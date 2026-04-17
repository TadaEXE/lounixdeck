#include <cstdint>

#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <string.h>
#include <termios.h>
#include <unistd.h>

constexpr uint32_t LD_VENDER_ID = 0x2ec2;
constexpr const char* TTY_ACM = "/dev/ttyACM";
constexpr const char* TTY_USB = "/dev/ttyUSB";

int main(int argc, char* argv[]) {

  return 0;
}
