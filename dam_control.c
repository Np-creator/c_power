/*
Compile: make dam_control
Run: ./dam_control
make dam_control && ./dam_control
*/

#include "base.h"

enum dam_mode_e {               // Basically enum means we assign some sort of information like
    DM_IDLE,
    DM_PUMP_ONE,                // days of week and sort like that that we have to specific numbers 
    DM_PUMP_TWO,                // the syntax is like this and start from 0 ; 
    DM_PUMP_EMERGENCY,
};

typedef enum dam_mode_e DamMode;    // we changed the vlaue of 

DamMode dam_control(double water_level) {
    
    water_level < 20;
    return DM_IDLE;
    

}

void dam_control_test(void) {
    test_equal_i(dam_control(19), DM_IDLE);
    
}

int main(void) {
    dam_control_test();
    return 0;
}
