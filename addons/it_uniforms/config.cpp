class CfgPatches {
    class crs_it_uniforms {
        name = "Cruel Seas - Regia Marina crews";
        author = "Samuel";
        units[] = {};
        weapons[] = {};
        requiredVersion = 2.14;
        requiredAddons[] = {
            "crs_it_escort",
            "crs_it_fairmile",
            "crs_it_mas",
            "crs_it_mz",
            "crs_it_views",
            "RM_ita",
            "A3_Characters_F",
            "JMSSA_M1934W",
            "JMSSA_beretta38",
            "JMSSA_carcano1891",
            "JMSSA_ita_armor_mod",
            "JMSSA_ita_helm_mod",
            "JMSSA_ita_mod",
            "JMSSA_wep_expl",
            "OSS_ItalianRarities",
            "OSS_LeeHarvey",
            "OSS_OddRifles",
            "OSS_PistolPack",
            "OSS_Revolvers",
            "WW2_SPE_Assets_c_Weapons_InfantryWeapons_c"
        };
        skipWhenMissingDependencies = 1;
        version = 0.6;
        versionStr = "0.6.0";
        versionAr[] = {0, 6, 0};
    };
};
class CfgSettings {
    class CBA {
        class Versioning {
            class crs_it_uniforms {
                main_addon = "crs_it_uniforms";
                class dependencies {
                    crs[] = {"crs_main", {0, 5, 3}, "true"};
                };
            };
        };
    };
};
class CfgVehicles {
    class Ship;
    class Ship_F: Ship {
        class NewTurret;
    };
    class crs_vessel_base: Ship_F {
        class Turrets {
            class GunnerTurret: NewTurret {};
            class GunnerTurret2: GunnerTurret {};
            class GunnerTurret3: GunnerTurret2 {};
        };
    };
    class crs_it_albatros_1934: crs_vessel_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret7: NewTurret {
                gunnerType = "RM_rm_capo_pezzo_mare";
            };
            class GunnerTurret8: NewTurret {
                gunnerType = "RM_rm_capo_pezzo_mare";
            };
            class GunnerTurret9: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret10: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader7: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader8: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader9: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader10: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader7B: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader8B: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_albatros_1941: crs_vessel_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret7: NewTurret {
                gunnerType = "RM_rm_capo_pezzo_mare";
            };
            class GunnerTurret8: NewTurret {
                gunnerType = "RM_rm_capo_pezzo_mare";
            };
            class GunnerTurret9: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret10: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader7: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader8: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader9: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader10: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader7B: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader8B: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_spica_1938: crs_vessel_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret7: NewTurret {
                gunnerType = "RM_rm_capo_pezzo_mare";
            };
            class GunnerTurret8: NewTurret {
                gunnerType = "RM_rm_capo_pezzo_mare";
            };
            class GunnerTurret9: NewTurret {
                gunnerType = "RM_rm_capo_pezzo_mare";
            };
            class GunnerTurret10: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret11: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret12: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret13: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader7: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader8: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader9: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader10: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader11: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader12: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader13: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader7B: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader8B: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader9B: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_spica_1941: crs_vessel_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret7: NewTurret {
                gunnerType = "RM_rm_capo_pezzo_mare";
            };
            class GunnerTurret8: NewTurret {
                gunnerType = "RM_rm_capo_pezzo_mare";
            };
            class GunnerTurret9: NewTurret {
                gunnerType = "RM_rm_capo_pezzo_mare";
            };
            class GunnerTurret10: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret11: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret12: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret13: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader7: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader8: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader9: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader10: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader11: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader12: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader13: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader7B: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader8B: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader9B: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_spica_aa37: crs_vessel_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret7: NewTurret {
                gunnerType = "RM_rm_capo_pezzo_mare";
            };
            class GunnerTurret9: NewTurret {
                gunnerType = "RM_rm_capo_pezzo_mare";
            };
            class GunnerTurret8: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret10: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret11: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret12: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret13: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader7: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader9: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader8: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader10: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader11: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader12: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader13: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader7B: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader9B: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_spica_aa20: crs_vessel_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret7: NewTurret {
                gunnerType = "RM_rm_capo_pezzo_mare";
            };
            class GunnerTurret9: NewTurret {
                gunnerType = "RM_rm_capo_pezzo_mare";
            };
            class GunnerTurret8: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret10: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret11: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret12: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret13: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader7: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader9: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader8: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader10: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader11: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader12: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader13: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader7B: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader9B: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_gabbiano_1942: crs_vessel_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret7: NewTurret {
                gunnerType = "RM_rm_capo_pezzo_mare";
            };
            class GunnerTurret8: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret9: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret10: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret11: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret12: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret13: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader7: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader8: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader9: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader10: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader11: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader12: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader13: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader7B: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_boat_base: crs_vessel_base {
        class Turrets: Turrets {
            class GunnerTurret: GunnerTurret {};
            class GunnerTurret2: GunnerTurret2 {};
            class GunnerTurret3: GunnerTurret3 {};
        };
    };
    class crs_it_fairmile_b_base: crs_boat_base {
        class Turrets: Turrets {
            class CrsWatch: NewTurret {};
            class GunnerTurret: GunnerTurret {};
            class GunnerTurret2: GunnerTurret2 {};
            class GunnerTurret3: GunnerTurret3 {};
            class CrsLookoutAft: NewTurret {};
        };
    };
    class crs_it_fairmile_b: crs_it_fairmile_b_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets: Turrets {
            class CrsWatch: CrsWatch {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret3: GunnerTurret3 {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret: GunnerTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret2: GunnerTurret2 {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret4: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret5: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader3: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader1: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader2: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsCharges: NewTurret {
                gunnerType = "RM_rm_silurista_mare";
            };
            class CrsLookoutAft: CrsLookoutAft {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_fairmile_c_base: crs_boat_base {
        class Turrets: Turrets {
            class CrsWatch: NewTurret {};
            class GunnerTurret: GunnerTurret {};
            class GunnerTurret2: GunnerTurret2 {};
            class GunnerTurret3: GunnerTurret3 {};
            class CrsLookoutAft: NewTurret {};
        };
    };
    class crs_it_fairmile_c: crs_it_fairmile_c_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets: Turrets {
            class CrsWatch: CrsWatch {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: GunnerTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret3: GunnerTurret3 {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret2: GunnerTurret2 {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret4: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret5: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader1: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader3: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader2: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsCharges: NewTurret {
                gunnerType = "RM_rm_silurista_mare";
            };
            class CrsLookoutAft: CrsLookoutAft {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_fairmile_d_base: crs_boat_base {
        class Turrets: Turrets {
            class CrsWatch: NewTurret {};
            class GunnerTurret: GunnerTurret {};
            class GunnerTurret2: GunnerTurret2 {};
            class GunnerTurret3: GunnerTurret3 {};
            class CrsLookoutAft: NewTurret {};
        };
    };
    class crs_it_fairmile_d: crs_it_fairmile_d_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets: Turrets {
            class CrsWatch: CrsWatch {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret2: GunnerTurret2 {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret3: GunnerTurret3 {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret: GunnerTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret4: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret5: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader2: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader3: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader1: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsCharges: NewTurret {
                gunnerType = "RM_rm_silurista_mare";
            };
            class CrsLookoutAft: CrsLookoutAft {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_mz_series1: crs_vessel_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret7: NewTurret {
                gunnerType = "RM_rm_capo_pezzo_mare";
            };
            class GunnerTurret8: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader7: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader8: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
        };
    };
    class crs_it_mz_gunboat: crs_vessel_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret7: NewTurret {
                gunnerType = "RM_rm_capo_pezzo_mare";
            };
            class GunnerTurret8: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader7: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader8: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader7B: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_mz_flak: crs_vessel_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret7: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret8: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret10: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret11: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret12: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader7: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader8: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader10: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader11: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader12: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
        };
    };
    class crs_it_mz_bombard: crs_vessel_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret7: NewTurret {
                gunnerType = "RM_rm_capo_pezzo_mare";
            };
            class GunnerTurret12: NewTurret {
                gunnerType = "RM_rm_capo_pezzo_mare";
            };
            class GunnerTurret8: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader7: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader12: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader8: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader7B: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader12B: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
        };
    };
    class crs_it_mz_9053: crs_vessel_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret12: NewTurret {
                gunnerType = "RM_rm_capo_pezzo_mare";
            };
            class GunnerTurret7: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret8: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader12: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader7: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader8: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
        };
    };
    class crs_it_mzb_series2: crs_vessel_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret7: NewTurret {
                gunnerType = "RM_rm_capo_pezzo_mare";
            };
            class GunnerTurret8: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret9: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader7: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader8: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader9: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
        };
    };
    class crs_it_mas_base: crs_vessel_base {
        class Turrets {};
    };
    class crs_it_mas_1939: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_mas_1941: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret3: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader1: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_mas_ladoga: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader1: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_mas_ladoga_b: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader1: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_mas_steel: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_mas_series3: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader1: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_mas_series4: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret4: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader1: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
        };
    };
    class crs_it_mas_crew: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret3: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret4: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
        };
    };
    class crs_it_mas_twin: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret3: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader1: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_mas_gunboat: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret4: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret5: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader1: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_mas_plated: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret2: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret3: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader1: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader2: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader3: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_ms_1942: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret4: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret5: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader1: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_ms_series1: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret3: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret4: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret5: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader1: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader3: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_ms_stand: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret3: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret4: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret5: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader1: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader3: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_ms_series2: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret3: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret4: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret5: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader1: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader3: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_ms_61: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret3: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret4: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret5: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_ms_74: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret3: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader1: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader3: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader1B: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_ms_plated: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret3: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret4: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret5: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader1: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader3: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_vas_early: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret4: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret5: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_vas_20: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret2: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret3: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret4: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret5: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader2: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader3: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_mas_561: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret2: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret3: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader1: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_ms_safat_waist: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret3: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret4: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret5: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader1: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader3: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_mas_safat_bridge: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret4: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader1: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
        };
    };
    class crs_it_mas_1939_safat: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_mas_steel_safat: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_mas_1941_safat: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret3: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader1: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_mas_crew_safat: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret3: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret4: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
        };
    };
    class crs_it_ms_61_safat: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret3: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret4: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret5: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_mas_scotti: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader1: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_ms_scotti: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret3: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret4: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret5: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader3: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_mas_gunboat_scotti: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret4: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret5: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader1: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_ms_gunboat_37: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret3: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret4: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret5: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader3: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLoader1: NewTurret {
                gunnerType = "RM_rm_marinaio_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_mas440_1942: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret3: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class GunnerTurret2: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLoader3: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
    class crs_it_mas440_1934: crs_it_mas_base {
        crew = "RM_rm_timoniere_mare";
        class Turrets {
            class CrsWatch: NewTurret {
                gunnerType = "RM_rm_comandante_mare";
            };
            class GunnerTurret3: NewTurret {
                gunnerType = "RM_rm_cannoniere_mare";
            };
            class CrsLookoutAft: NewTurret {
                gunnerType = "RM_rm_segnalatore_mare";
            };
            class CrsLamp: NewTurret {
                gunnerType = "RM_rm_nocchiere_mare";
            };
        };
    };
};
