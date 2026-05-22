#ifndef CRYSTAL_SINGING_BOWL_CONTROLLER_H
#define CRYSTAL_SINGING_BOWL_CONTROLLER_H

class CrystalSingingBowlController {
public:
    // Input Ports based on Component Concept Outline
    
    // Purpose: Rotation Speed
    // Signal Type: CV
    // Details: 1v/oct. Adjusts rotation speed or exciter pressure. 0v retracts, >0v engages.
    struct RotationSpeedInput {
        float cvValue; // Expected 1v/oct or 1hz/v
    };
    RotationSpeedInput rotationSpeedCV;

    // Trigger input (from generic module components list)
    struct TriggerInput {
        bool isActive;
    };
    TriggerInput trigger;
};

#endif // CRYSTAL_SINGING_BOWL_CONTROLLER_H
