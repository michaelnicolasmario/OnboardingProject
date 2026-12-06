//file to check for faults

#include <stdbool.h>
#include <stdint.h>

// Check if either BMS or IMD has a fault
bool checkFault(bool bmsFault, bool imdFault)
{
    if (bmsFault || imdFault)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int updateHeartbeat(int counter){
    counter ++;

    if(counter > 8){
        counter = 0;
    }

    return counter;
}

void buildHeartbeat(uint8_t data[], bool bmsFault,bool imdFault, int counter)
{
    data[0] = bmsFault;
    data[1] = imdFault;
    data[2] = 0;
    data[3] = counter;
    data[4] = 0;
    data[5] = 0;
    data[6] = 0;
    data[7] = 0;
}

bool faultChanged(bool previousFault, bool currentFault)
{
    if (previousFault != currentFault)
    {
        return true;
    }
    else
    {
        return false;
    }
}

void buildFaultMessage(uint8_t data[], bool bmsFault,
                       bool imdFault, uint32_t timestamp)
{
    data[0] = bmsFault;
    data[1] = imdFault;

    data[2] = timestamp & 0xFF;
    data[3] = (timestamp >> 8) & 0xFF;
    data[4] = (timestamp >> 16) & 0xFF;
    data[5] = (timestamp >> 24) & 0xFF;

    data[6] = 0;
    data[7] = 0;
}