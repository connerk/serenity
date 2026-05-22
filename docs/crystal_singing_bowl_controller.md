---
schema: module_concept
---
# Module Concept: Crystal Singing Bowl Controller

## Concept

An analog module that activates a crystal singing bowl by various techniques through module inputs and exciters.

## Components

* `control carousel`
  * Holds a crystal singing bowl and activates it with one of two standard exciter techniques
    * Drone: Spin the bowl while pressing a rubberized mallet to the edge causing a resonant drone
    * Strike: Impact the bowl with a mallet, typically the same material/mallet as the drone exciter. Different mallets can be used. multiple strike sub-modules could be used with different exciter materials.
* `module`, (any desired format)
  * Provides input and output ports to control the `carousel`
    * Inputs
      * CV:
        * Expected Value:
          * 1v/oct
          * 1hz/v
          * switch allowing both
        * Effects:
          * Increases crescendo rate of drone
          * Method:
            * Adjusts rotation rate
            * Adjust exciter pressure
      * Trigger: activates

## Component concept outline

### Rack Module

* Input Ports:
  * Purpose: Rotation Speed
  * Signal Type: CV
  * Details:
    * 1v/oct
    * Adjusts rotation speed or exciter pressure
    * 0v: retracts drag exciter
    * >0v: engages drag exciter & begins spin rate
