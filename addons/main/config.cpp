#define COMPONENT main
#include "script_macros.hpp"

class CfgPatches {
    class TAG_Scripts_Main {
        name = "TAG UK | 12th Armoured Battlegroup - Scripts Core";
        units[] = {};
        weapons[] = {};
        requiredVersion = 2.02;
        requiredAddons[] = {"cba_main"};
        author = QUOTE(AUTHOR);
        VERSION_CONFIG;
    };
};

class CfgFunctions {
    class TAG {
        class main {
            tag = "TAG";
            class functions {
                file = "z\tag\addons\main\functions";
                class activateScrambleAlarm;
                class addAircraftSpawnActions;
                class addAtragMXPresetLoadAction;
                class addScrambleAlarmActivationAction;
                class createAtragMXPresetFromWeapon;
                class exportAtragMXPresetsToClipboard;
                class generateAtragMXPresetFromCurrentWeapon;
                class haloInsertionManager;
                class setVehicleDirectionFromMarker;
                class spawnInjuredPatient;
                class spawnPatient;
                class spawnVehicleAtMarker;
                class vehicleCTR_single;
            };
        };
    };
};
