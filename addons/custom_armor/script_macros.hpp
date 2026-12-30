#define P1_HELMET_CUSTOM(var1) class CLASS(DOUBLES(Helmet_Phase1,var1)): CLASS(Helmet_Phase1_Base) { \
    displayName = QUOTE([KC] INF P1 Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\phase1\DOUBLES(var1,camo1_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\phase1\data\visor_co.paa", \
        "\ls\core\addons\characters_clone_legacy\helmets\phase1\data\illum_co.paa" \
    }; \
    GVAR(isCustom) = TRUE; \
    class XtdGearInfo { \
        model = QCLASS(Helmets_Phase1_Custom); \
        custom = QUOTE(var1); \
    }; \
}

#define P1_HELMET_VISOR_CUSTOM(var1,var2) class CLASS(DOUBLES(Helmet_Phase1,var1)): CLASS(Helmet_Phase1_Base) { \
    displayName = QUOTE([KC] INF P1 Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\phase1\DOUBLES(var1,camo1_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\phase1\data\visor_co.paa", \
        "\ls\core\addons\characters_clone_legacy\helmets\phase1\data\illum_co.paa" \
    }; \
    GVAR(isCustom) = TRUE; \
    EGVAR(armor,nvCanToggle) = TRUE; \
    EGVAR(armor,nvHelmetOff) = QCLASS(DOUBLES(Helmet_Phase1,var1)); \
    EGVAR(armor,nvHelmetOn) = QCLASS(DOUBLES(Helmet_Phase1,var1)##var2##); \
    class XtdGearInfo { \
        model = QCLASS(Helmets_Phase1_Custom); \
        custom = QUOTE(var1); \
    }; \
}; \
class CLASS(DOUBLES(Helmet_Phase1,var1)##var2): CLASS(DOUBLES(Helmet_Phase1,var1)) { \
    SCOPE_HIDDEN; \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\phase1\DOUBLES(var1,camo1_co.paa)), \
        QPATHTOF(data\visors\DOUBLES(var2,camo2_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\phase1\data\illum_co.paa" \
    }; \
    hiddenSelectionsMaterials[] = { \
        "", \
        "\a3\characters_f_bootcamp\common\data\vrarmoremmisive.rvmat", \
        "\a3\characters_f_bootcamp\common\data\vrarmoremmisive.rvmat" \
    }; \
}

#define P1_PILOT_HELMET_CUSTOM(var1) class CLASS(DOUBLES(Helmet_Phase1_Pilot,var1)): CLASS(Helmet_Phase1_Pilot_Base) { \
    displayName = QUOTE([KC] AVI P1 Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\phase1Pilot\DOUBLES(var1,camo1_co.paa)), \
        QPATHTOF(data\helmets\phase1Pilot\DOUBLES(var1,camo2_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\phase1Pilot\data\visor_co.paa" \
    }; \
    GVAR(isCustom) = TRUE; \
    class XtdGearInfo { \
        model = QCLASS(Helmets_Pilot_Phase1_Custom); \
        custom = QUOTE(var1); \
    }; \
}

#define P1_PILOT_HELMET_VISOR_CUSTOM(var1,var2) class CLASS(DOUBLES(Helmet_Phase1_Pilot,var1)): CLASS(Helmet_Phase1_Pilot_Base) { \
    displayName = QUOTE([KC] AVI P1 Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\phase1Pilot\DOUBLES(var1,camo1_co.paa)), \
        QPATHTOF(data\helmets\phase1Pilot\DOUBLES(var1,camo2_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\phase1Pilot\data\visor_co.paa" \
    }; \
    subItems[] = {}; \
    GVAR(isCustom) = TRUE; \
    EGVAR(armor,nvCanToggle) = TRUE; \
    EGVAR(armor,nvHelmetOff) = QCLASS(DOUBLES(Helmet_Phase1_Pilot,var1)); \
    EGVAR(armor,nvHelmetOn) = QCLASS(DOUBLES(Helmet_Phase1_Pilot,var1)##var2##); \
    class XtdGearInfo { \
        model = QCLASS(Helmets_Pilot_Phase1_Custom); \
        custom = QUOTE(var1); \
    }; \
}; \
class CLASS(DOUBLES(Helmet_Phase1_Pilot,var1)##var2): CLASS(DOUBLES(Helmet_Phase1_Pilot,var1)) { \
    SCOPE_HIDDEN; \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\phase1Pilot\DOUBLES(var1,camo1_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\phase1Pilot\data\lifesupport_co.paa", \
        QPATHTOF(data\visors\DOUBLES(var2,camo2_co.paa)) \
    }; \
    hiddenSelectionsMaterials[] = { \
        "", \
        "", \
        "\a3\characters_f_bootcamp\common\data\vrarmoremmisive.rvmat" \
    }; \
}

#define P1_ARMR_HELMET_CUSTOM(var1) class CLASS(DOUBLES(Helmet_Phase1_ARMR,var1)): CLASS(Helmet_Phase1_ARMR_Base) { \
    displayName = QUOTE([KC] ARMR P1 Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\phase1SpecOp\DOUBLES(var1,camo1_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\phase1SpecOp\data\visor_co.paa" \
    }; \
    GVAR(isCustom) = TRUE; \
    class XtdGearInfo { \
        model = QCLASS(Helmets_ARMR_Phase1_Custom); \
        custom = QUOTE(var1); \
    }; \
}

#define P1_ARMR_HELMET_VISOR_CUSTOM(var1,var2) class CLASS(DOUBLES(Helmet_Phase1_ARMR,var1)): CLASS(Helmet_Phase1_ARMR_Base) { \
    displayName = QUOTE([KC] ARMR P1 Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\phase1SpecOp\DOUBLES(var1,camo1_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\phase1SpecOp\data\visor_co.paa" \
    }; \
    subItems[] = {}; \
    GVAR(isCustom) = TRUE; \
    EGVAR(armor,nvCanToggle) = TRUE; \
    EGVAR(armor,nvHelmetOff) = QCLASS(DOUBLES(Helmet_Phase1_ARMR,var1)); \
    EGVAR(armor,nvHelmetOn) = QCLASS(DOUBLES(Helmet_Phase1_ARMR,var1)##var2##); \
    class XtdGearInfo { \
        model = QCLASS(Helmets_ARMR_Phase1_Custom); \
        custom = QUOTE(var1); \
    }; \
}; \
class CLASS(DOUBLES(Helmet_Phase1_ARMR,var1)##var2): CLASS(DOUBLES(Helmet_Phase1_ARMR,var1)) { \
    SCOPE_HIDDEN; \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\phase1SpecOp\DOUBLES(var1,camo1_co.paa)), \
        QPATHTOF(data\visors\DOUBLES(var2,camo2_co.paa)) \
    }; \
    hiddenSelectionsMaterials[] = { \
        "", \
        "\a3\characters_f_bootcamp\common\data\vrarmoremmisive.rvmat" \
    }; \
}

#define P2_HELMET_CUSTOM(var1) class CLASS(DOUBLES(Helmet_Phase2,var1)): CLASS(Helmet_Phase2_Base) { \
    displayName = QUOTE([KC] INF P2 Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\phase2\DOUBLES(var1,camo1_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\phase2\data\visor_co.paa" \
    }; \
    GVAR(isCustom) = TRUE; \
    class XtdGearInfo { \
        model = QCLASS(Helmets_Phase2_Custom); \
        custom = QUOTE(var1); \
    }; \
}

#define P2_HELMET_VISOR_CUSTOM(var1,var2) class CLASS(DOUBLES(Helmet_Phase2,var1)): CLASS(Helmet_Phase2_Base) { \
    displayName = QUOTE([KC] INF P2 Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\phase2\DOUBLES(var1,camo1_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\phase2\data\visor_co.paa" \
    }; \
    GVAR(isCustom) = TRUE; \
    EGVAR(armor,nvCanToggle) = TRUE; \
    EGVAR(armor,nvHelmetOff) = QCLASS(DOUBLES(Helmet_Phase2,var1)); \
    EGVAR(armor,nvHelmetOn) = QCLASS(DOUBLES(Helmet_Phase2,var1)##var2##); \
    class XtdGearInfo { \
        model = QCLASS(Helmets_Phase2_Custom); \
        custom = QUOTE(var1); \
    }; \
}; \
class CLASS(DOUBLES(Helmet_Phase2,var1)##var2): CLASS(DOUBLES(Helmet_Phase2,var1)) { \
    SCOPE_HIDDEN; \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\phase2\DOUBLES(var1,camo1_co.paa)), \
        QPATHTOF(data\visors\DOUBLES(var2,camo2_co.paa)) \
    }; \
    hiddenSelectionsMaterials[] = { \
        "", \
        "\a3\characters_f_bootcamp\common\data\vrarmoremmisive.rvmat" \
    }; \
}

#define P2_PILOT_HELMET_CUSTOM(var1) class CLASS(DOUBLES(Helmet_Phase2_Pilot,var1)): CLASS(Helmet_Phase2_Pilot_Base) { \
    displayName = QUOTE([KC] AVI P2 Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\phase2Pilot\DOUBLES(var1,camo1_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\phase2Pilot\data\visor_co.paa" \
    }; \
    GVAR(isCustom) = TRUE; \
    class XtdGearInfo { \
        model = QCLASS(Helmets_Pilot_Phase2_Custom); \
        custom = QUOTE(var1); \
    }; \
}

#define P2_PILOT_HELMET_VISOR_CUSTOM(var1,var2) class CLASS(DOUBLES(Helmet_Phase2_Pilot,var1)): CLASS(Helmet_Phase2_Pilot_Base) { \
    displayName = QUOTE([KC] AVI P2 Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\phase2Pilot\DOUBLES(var1,camo1_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\phase2Pilot\data\visor_co.paa" \
    }; \
    subItems[] = {}; \
    GVAR(isCustom) = TRUE; \
    EGVAR(armor,nvCanToggle) = TRUE; \
    EGVAR(armor,nvHelmetOff) = QCLASS(DOUBLES(Helmet_Phase2_Pilot,var1)); \
    EGVAR(armor,nvHelmetOn) = QCLASS(DOUBLES(Helmet_Phase2_Pilot,var1)##var2##); \
    class XtdGearInfo { \
        model = QCLASS(Helmets_Pilot_Phase2_Custom); \
        custom = QUOTE(var1); \
    }; \
}; \
class CLASS(DOUBLES(Helmet_Phase2_Pilot,var1)##var2): CLASS(DOUBLES(Helmet_Phase2_Pilot,var1)) { \
    SCOPE_HIDDEN; \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\phase2Pilot\DOUBLES(var1,camo1_co.paa)), \
        QPATHTOF(data\visors\DOUBLES(var2,camo2_co.paa)) \
    }; \
    hiddenSelectionsMaterials[] = { \
        "", \
        "\a3\characters_f_bootcamp\common\data\vrarmoremmisive.rvmat" \
    }; \
}

#define P2_ARMR_HELMET_CUSTOM(var1) class CLASS(DOUBLES(Helmet_Phase2_ARMR,var1)): CLASS(Helmet_Phase2_ARMR_Base) { \
    displayName = QUOTE([KC] ARMR P2 Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\phase2SpecOp\DOUBLES(var1,camo1_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\phase2SpecOp\data\visor_co.paa" \
    }; \
    GVAR(isCustom) = TRUE; \
    class XtdGearInfo { \
        model = QCLASS(Helmets_ARMR_Phase2_Custom); \
        custom = QUOTE(var1); \
    }; \
}

#define P2_ARMR_HELMET_VISOR_CUSTOM(var1,var2) class CLASS(DOUBLES(Helmet_Phase2_ARMR,var1)): CLASS(Helmet_Phase2_ARMR_Base) { \
    displayName = QUOTE([KC] ARMR P2 Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\phase2SpecOp\DOUBLES(var1,camo1_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\phase2SpecOp\data\visor_co.paa" \
    }; \
    subItems[] = {}; \
    GVAR(isCustom) = TRUE; \
    EGVAR(armor,nvCanToggle) = TRUE; \
    EGVAR(armor,nvHelmetOff) = QCLASS(DOUBLES(Helmet_Phase2_ARMR,var1)); \
    EGVAR(armor,nvHelmetOn) = QCLASS(DOUBLES(Helmet_Phase2_ARMR,var1)##var2##); \
    class XtdGearInfo { \
        model = QCLASS(Helmets_ARMR_Phase2_Custom); \
        custom = QUOTE(var1); \
    }; \
}; \
class CLASS(DOUBLES(Helmet_Phase2_ARMR,var1)##var2): CLASS(DOUBLES(Helmet_Phase2_ARMR,var1)) { \
    SCOPE_HIDDEN; \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\phase2SpecOp\DOUBLES(var1,camo1_co.paa)), \
        QPATHTOF(data\visors\DOUBLES(var2,camo2_co.paa)) \
    }; \
    hiddenSelectionsMaterials[] = { \
        "", \
        "\a3\characters_f_bootcamp\common\data\vrarmoremmisive.rvmat" \
    }; \
}

#define P2_INSULATED_HELMET_CUSTOM(var1) class CLASS(DOUBLES(Helmet_Phase2_Insulated,var1)): CLASS(Helmet_Phase2_Insulated_Base) { \
    displayName = QUOTE([KC] INF P2 Insulated Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\insulated\DOUBLES(var1,camo1_co.paa)) \
    }; \
    GVAR(isCustom) = TRUE; \
    class XtdGearInfo { \
        model = QCLASS(Helmets_Insulated_Phase2_Custom); \
        custom = QUOTE(var1); \
    }; \
}

#define ENGINEER_HELMET_CUSTOM(var1) class CLASS(DOUBLES(Helmet_Engineer,var1)): CLASS(Helmet_Engineer_Base) { \
    displayName = QUOTE([KC] ENG Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\engineer\DOUBLES(var1,camo1_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\engineer\data\light_co.paa", \
        "\ls\core\addons\characters_clone_legacy\helmets\engineer\data\visor_co.paa" \
    }; \
    GVAR(isCustom) = TRUE; \
    class XtdGearInfo { \
        model = QCLASS(Helmets_Engineer_Custom); \
        custom = QUOTE(var1); \
    }; \
}

#define ENGINEER_HELMET_VISOR_CUSTOM(var1,var2) class CLASS(DOUBLES(Helmet_Engineer,var1)): CLASS(Helmet_Engineer_Base) { \
    displayName = QUOTE([KC] ENG Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\engineer\DOUBLES(var1,camo1_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\engineer\data\light_co.paa", \
        "\ls\core\addons\characters_clone_legacy\helmets\engineer\data\visor_co.paa" \
    }; \
    GVAR(isCustom) = TRUE; \
    EGVAR(armor,nvCanToggle) = TRUE; \
    EGVAR(armor,nvHelmetOff) = QCLASS(DOUBLES(Helmet_Engineer,var1)); \
    EGVAR(armor,nvHelmetOn) = QCLASS(DOUBLES(Helmet_Engineer,var1)##var2##); \
    class XtdGearInfo { \
        model = QCLASS(Helmets_Engineer_Custom); \
        custom = QUOTE(var1); \
    }; \
}; \
class CLASS(DOUBLES(Helmet_Engineer,var1)##var2): CLASS(DOUBLES(Helmet_Engineer,var1)) { \
    SCOPE_HIDDEN; \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\engineer\DOUBLES(var1,camo1_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\engineer\data\light_co.paa", \
        QPATHTOF(data\visors\TRIPLES(var2,Engineer,camo2_co.paa)) \
    }; \
    hiddenSelectionsMaterials[] = { \
        "", \
        "\a3\characters_f_bootcamp\common\data\vrarmoremmisive.rvmat", \
        "\a3\characters_f_bootcamp\common\data\vrarmoremmisive.rvmat" \
    }; \
}

#define ARC_HELMET_CUSTOM(var1) class CLASS(DOUBLES(Helmet_ARC,var1)): CLASS(Helmet_ARC_Base) { \
    displayName = QUOTE([KC] SF ARC P1.5 Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\arc\DOUBLES(var1,camo1_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\arc\data\visor_co.paa", \
        "\ls\core\addons\characters_clone_legacy\helmets\arc\data\helmet_co.paa" \
    }; \
    GVAR(isCustom) = TRUE; \
    class XtdGearInfo { \
        model = QCLASS(Helmets_ARC_Custom); \
        custom = QUOTE(var1); \
    }; \
}

#define ARC_HELMET_VISOR_CUSTOM(var1,var2) class CLASS(DOUBLES(Helmet_ARC,var1)): CLASS(Helmet_ARC_Base) { \
    displayName = QUOTE([KC] SF ARC P1.5 Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\arc\DOUBLES(var1,camo1_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\arc\data\visor_co.paa", \
        "\ls\core\addons\characters_clone_legacy\helmets\arc\data\helmet_co.paa" \
    }; \
    GVAR(isCustom) = TRUE; \
    EGVAR(armor,nvCanToggle) = TRUE; \
    EGVAR(armor,nvHelmetOff) = QCLASS(DOUBLES(Helmet_ARC,var1)); \
    EGVAR(armor,nvHelmetOn) = QCLASS(DOUBLES(Helmet_ARC,var1)##var2##); \
    class XtdGearInfo { \
        model = QCLASS(Helmets_ARC_Custom); \
        custom = QUOTE(var1); \
    }; \
}; \
class CLASS(DOUBLES(Helmet_ARC,var1)##var2): CLASS(DOUBLES(Helmet_ARC,var1)) { \
    SCOPE_HIDDEN; \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\arc\DOUBLES(var1,camo1_co.paa)), \
        QPATHTOF(data\visors\DOUBLES(var2,camo2_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\arc\data\helmet_co.paa" \
    }; \
    hiddenSelectionsMaterials[] = { \
        "", \
        "\a3\characters_f_bootcamp\common\data\vrarmoremmisive.rvmat" \
    }; \
}

#define ARF_HELMET_CUSTOM(var1) class CLASS(DOUBLES(Helmet_ARF,var1)): CLASS(Helmet_ARF_Base) { \
    displayName = QUOTE([KC] SF ARF Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\arf\DOUBLES(var1,camo1_co.paa)), \
        "", \
        "\ls\core\addons\characters_clone_legacy\helmets\arf\data\helmet_co.paa" \
    }; \
    GVAR(isCustom) = TRUE; \
    class XtdGearInfo { \
        model = QCLASS(Helmets_ARF_Custom); \
        custom = QUOTE(var1); \
    }; \
}

#define ARF_HELMET_VISOR_CUSTOM(var1,var2) class CLASS(DOUBLES(Helmet_ARF,var1)): CLASS(Helmet_ARF_Base) { \
    displayName = QUOTE([KC] SF ARF Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\arf\DOUBLES(var1,camo1_co.paa)), \
        "", \
        "\ls\core\addons\characters_clone_legacy\helmets\arf\data\helmet_co.paa" \
    }; \
    GVAR(isCustom) = TRUE; \
    EGVAR(armor,nvCanToggle) = TRUE; \
    EGVAR(armor,nvHelmetOff) = QCLASS(DOUBLES(Helmet_ARF,var1)); \
    EGVAR(armor,nvHelmetOn) = QCLASS(DOUBLES(Helmet_ARF,var1)##var2##); \
    class XtdGearInfo { \
        model = QCLASS(Helmets_ARF_Custom); \
        custom = QUOTE(var1); \
    }; \
}; \
class CLASS(DOUBLES(Helmet_ARF,var1)##var2): CLASS(DOUBLES(Helmet_ARF,var1)) { \
    SCOPE_HIDDEN; \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\arF\DOUBLES(var1,camo1_co.paa)), \
        "", \
        QPATHTOF(data\visors\TRIPLES(var2,ARF,visor_co.paa)) \
    }; \
    hiddenSelectionsMaterials[] = { \
        "", \
        "", \
        "\a3\characters_f_bootcamp\common\data\vrarmoremmisive.rvmat" \
    }; \
}

#define BARC_HELMET_CUSTOM(var1) class CLASS(DOUBLES(Helmet_BARC,var1)): CLASS(Helmet_BARC_Base) { \
    displayName = QUOTE([KC] INF BARC Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\barc\DOUBLES(var1,camo1_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\barc\data\visor_co.paa" \
    }; \
    GVAR(isCustom) = TRUE; \
    class XtdGearInfo { \
        model = QCLASS(Helmets_BARC_Custom); \
        custom = QUOTE(var1); \
    }; \
}

#define BARC_HELMET_VISOR_CUSTOM(var1,var2) class CLASS(DOUBLES(Helmet_BARC,var1)): CLASS(Helmet_BARC_Base) { \
    displayName = QUOTE([KC] INF BARC Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\barc\DOUBLES(var1,camo1_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\barc\data\visor_co.paa" \
    }; \
    GVAR(isCustom) = TRUE; \
    EGVAR(armor,nvCanToggle) = TRUE; \
    EGVAR(armor,nvHelmetOff) = QCLASS(DOUBLES(Helmet_BARC,var1)); \
    EGVAR(armor,nvHelmetOn) = QCLASS(DOUBLES(Helmet_BARC,var1)##var2##); \
    class XtdGearInfo { \
        model = QCLASS(Helmets_BARC_Custom); \
        custom = QUOTE(var1); \
    }; \
}; \
class CLASS(DOUBLES(Helmet_BARC,var1)##var2): CLASS(DOUBLES(Helmet_BARC,var1)) { \
    SCOPE_HIDDEN; \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\barc\DOUBLES(var1,camo1_co.paa)), \
        QPATHTOF(data\visors\DOUBLES(var2,camo2_co.paa)) \
    }; \
    hiddenSelectionsMaterials[] = { \
        "", \
        "\a3\characters_f_bootcamp\common\data\vrarmoremmisive.rvmat" \
    }; \
}

#define P12_HELMET_CUSTOM(var1) class CLASS(DOUBLES(Helmet_Phase12,var1)): CLASS(Helmet_Phase12_Base) { \
    displayName = QUOTE([KC] INF P1-2 Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\phase12\DOUBLES(var1,camo1_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\rex\data\visor_co.paa" \
    }; \
    GVAR(isCustom) = TRUE; \
    class XtdGearInfo { \
        model = QCLASS(Helmets_Phase12_Custom); \
        custom = QUOTE(var1); \
    }; \
}

#define P12_HELMET_VISOR_CUSTOM(var1,var2) class CLASS(DOUBLES(Helmet_Phase12,var1)): CLASS(Helmet_Phase12_Base) { \
    displayName = QUOTE([KC] INF P1-2 Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\phase12\DOUBLES(var1,camo1_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\rex\data\visor_co.paa" \
    }; \
    GVAR(isCustom) = TRUE; \
    class XtdGearInfo { \
        model = QCLASS(Helmets_Phase12_Custom); \
        custom = QUOTE(var1); \
    }; \
    EGVAR(armor,nvCanToggle) = TRUE; \
    EGVAR(armor,nvHelmetOff) = QCLASS(DOUBLES(Helmet_Phase12,var1)); \
    EGVAR(armor,nvHelmetOn) = QCLASS(DOUBLES(Helmet_Phase12,var1)##var2##); \
}; \
class CLASS(DOUBLES(Helmet_Phase12,var1)##var2): CLASS(DOUBLES(Helmet_Phase12,var1)) { \
    SCOPE_HIDDEN; \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\phase12\DOUBLES(var1,camo1_co.paa)), \
        QPATHTOF(data\visors\DOUBLES(var2,camo2_co.paa)) \
    }; \
    hiddenSelectionsMaterials[] = { \
        "", \
        "\a3\characters_f_bootcamp\common\data\vrarmoremmisive.rvmat" \
    }; \
}

#define AB_HELMET_CUSTOM(var1) class CLASS(DOUBLES(Helmet_Airborne,var1)): CLASS(Helmet_Airborne_Base) { \
    displayName = QUOTE([KC] AB Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\airborne\DOUBLES(var1,camo1_co.paa)), \
        QPATHTOF(data\helmets\airborne\DOUBLES(var1,camo1_co.paa)) \
    }; \
    GVAR(isCustom) = TRUE; \
    class XtdGearInfo { \
        model = QCLASS(Helmets_Airborne_Custom); \
        custom = QUOTE(var1); \
    }; \
}

#define AB_HELMET_VISOR_CUSTOM(var1,var2) class CLASS(DOUBLES(Helmet_Airborne,var1)): CLASS(Helmet_Airborne_Base) { \
    displayName = QUOTE([KC] AB Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\airborne\DOUBLES(var1,camo1_co.paa)), \
        QPATHTOF(data\helmets\airborne\DOUBLES(var1,camo1_co.paa)) \
    }; \
    subItems[] = {}; \
    GVAR(isCustom) = TRUE; \
    EGVAR(armor,nvCanToggle) = TRUE; \
    EGVAR(armor,nvHelmetOff) = QCLASS(DOUBLES(Helmet_Airborne,var1)); \
    EGVAR(armor,nvHelmetOn) = QCLASS(DOUBLES(Helmet_Airborne,var1)##var2##); \
    class XtdGearInfo { \
        model = QCLASS(Helmets_Airborne_Custom); \
        custom = QUOTE(var1); \
    }; \
}; \
class CLASS(DOUBLES(Helmet_Airborne,var1)##var2): CLASS(DOUBLES(Helmet_Airborne,var1)) { \
    SCOPE_HIDDEN; \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\airborne\visors\DOUBLES(var2,camo1_co.paa)), \
        QPATHTOF(data\helmets\airborne\visors\DOUBLES(var2,camo1_co.paa)) \
    }; \
    hiddenSelectionsMaterials[] = { \
        "", \
        "\a3\characters_f_bootcamp\common\data\vrarmoremmisive.rvmat" \
    }; \
}

#define SAND_HELMET_CUSTOM(var1) class CLASS(DOUBLES(Helmet_Sand,var1)): CLASS(Helmet_Sand_Base) { \
    displayName = QUOTE([KC] INF Sand Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\desert\DOUBLES(var1,camo1_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\desert\data\visor_co.paa" \
    }; \
    GVAR(isCustom) = TRUE; \
    class XtdGearInfo { \
        model = QCLASS(Helmets_Sand_Custom); \
        custom = QUOTE(var1); \
    }; \
}

#define SAND_HELMET_VISOR_CUSTOM(var1,var2) class CLASS(DOUBLES(Helmet_Sand,var1)): CLASS(Helmet_Sand_Base) { \
    displayName = QUOTE([KC] INF Sand Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\desert\DOUBLES(var1,camo1_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\desert\data\visor_co.paa"\
    }; \
    GVAR(isCustom) = TRUE; \
    EGVAR(armor,nvCanToggle) = TRUE; \
    EGVAR(armor,nvHelmetOff) = QCLASS(DOUBLES(Helmet_Sand,var1)); \
    EGVAR(armor,nvHelmetOn) = QCLASS(DOUBLES(Helmet_Sand,var1)##var2##); \
    class XtdGearInfo { \
        model = QCLASS(Helmets_Sand_Custom); \
        custom = QUOTE(var1); \
    }; \
}; \
class CLASS(DOUBLES(Helmet_Sand,var1)##var2): CLASS(DOUBLES(Helmet_Sand,var1)) { \
    SCOPE_HIDDEN; \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\desert\DOUBLES(var1,camo1_co.paa)), \
        QPATHTOF(data\visors\DOUBLES(var2,desert_visor_co.paa)) \
    }; \
    hiddenSelectionsMaterials[] = { \
        "", \
        "\a3\characters_f_bootcamp\common\data\vrarmoremmisive.rvmat" \
    }; \
}

#define HUNTER_HELMET_CUSTOM(var1) class CLASS(DOUBLES(Helmet_Hunter,var1)): CLASS(Helmet_Hunter_Base) { \
    displayName = QUOTE([KC] INF Hunter Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\hunter\DOUBLES(var1,camo1_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\hunter\data\visor_co.paa" \
    }; \
    GVAR(isCustom) = TRUE; \
    class XtdGearInfo { \
        model = QCLASS(Helmets_Hunter_Custom); \
        custom = QUOTE(var1); \
    }; \
}

#define HUNTER_HELMET_VISOR_CUSTOM(var1,var2) class CLASS(DOUBLES(Helmet_Hunter,var1)): CLASS(Helmet_Hunter_Base) { \
    displayName = QUOTE([KC] INF Hunter Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\hunter\DOUBLES(var1,camo1_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\hunter\data\visor_co.paa" \
    }; \
    GVAR(isCustom) = TRUE; \
    EGVAR(armor,nvCanToggle) = TRUE; \
    EGVAR(armor,nvHelmetOff) = QCLASS(DOUBLES(Helmet_Hunter,var1)); \
    EGVAR(armor,nvHelmetOn) = QCLASS(DOUBLES(Helmet_Hunter,var1)##var2##); \
    class XtdGearInfo { \
        model = QCLASS(Helmets_Hunter_Custom); \
        custom = QUOTE(var1); \
    }; \
}; \
class CLASS(DOUBLES(Helmet_Hunter,var1)##var2): CLASS(DOUBLES(Helmet_Hunter,var1)) { \
    SCOPE_HIDDEN; \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\hunter\DOUBLES(var1,camo1_co.paa)), \
        QPATHTOF(data\visors\DOUBLES(var2,hunter_visor_co.paa)) \
    }; \
    hiddenSelectionsMaterials[] = { \
        "", \
        "\a3\characters_f_bootcamp\common\data\vrarmoremmisive.rvmat" \
    }; \
}

#define CROSSHAIR_HELMET_CUSTOM(var1) class CLASS(DOUBLES(Helmet_Crosshair,var1)): CLASS(Helmet_Crosshair_Base) { \
    displayName = QUOTE([KC] INF Crosshair Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\crosshair\DOUBLES(var1,camo1_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\crosshair\data\visor_co.paa" \
    }; \
    GVAR(isCustom) = TRUE; \
    class XtdGearInfo { \
        model = QCLASS(Helmets_Crosshair_Custom); \
        custom = QUOTE(var1); \
    }; \
}

#define CROSSHAIR_HELMET_VISOR_CUSTOM(var1,var2) class CLASS(DOUBLES(Helmet_Crosshair,var1)): CLASS(Helmet_Crosshair_Base) { \
    displayName = QUOTE([KC] INF Crosshair Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\crosshair\DOUBLES(var1,camo1_co.paa)), \
        "\ls\core\addons\characters_clone_legacy\helmets\crosshair\data\visor_co.paa" \
    }; \
    GVAR(isCustom) = TRUE; \
    EGVAR(armor,nvCanToggle) = TRUE; \
    EGVAR(armor,nvHelmetOff) = QCLASS(DOUBLES(Helmet_Crosshair,var1)); \
    EGVAR(armor,nvHelmetOn) = QCLASS(DOUBLES(Helmet_Crosshair,var1)##var2##); \
    class XtdGearInfo { \
        model = QCLASS(Helmets_Crosshair_Custom); \
        custom = QUOTE(var1); \
    }; \
}; \
class CLASS(DOUBLES(Helmet_Crosshair,var1)##var2): CLASS(DOUBLES(Helmet_Crosshair,var1)) { \
    SCOPE_HIDDEN; \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\crosshair\DOUBLES(var1,camo1_co.paa)), \
        QPATHTOF(data\visors\DOUBLES(var2,crosshair_visor_co.paa)) \
    }; \
    hiddenSelectionsMaterials[] = { \
        "", \
        "\a3\characters_f_bootcamp\common\data\vrarmoremmisive.rvmat" \
    }; \
}

#define RC_HELMET_CUSTOM(var1) class CLASS(DOUBLES(Helmet_RC,var1)): CLASS(cloneCommando_helmet) { \
    displayName = QUOTE([KC] SF Commando Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\commando\DOUBLES(var1,camo1_co.paa)), \
        QPATHTOF(data\helmets\commando\DOUBLES(var1,camo1_co.paa)), \
    }; \
    GVAR(isCustom) = TRUE; \
    class XtdGearInfo { \
        model = QCLASS(Helmets_RC_Custom); \
        custom = QUOTE(var1); \
    }; \
}

#define SCOUT_HELMET_CUSTOM(var1) class CLASS(DOUBLES(Helmet_Scout,var1)): CLASS(Helmet_Scout_Base) { \
    displayName = QUOTE([KC] SF Scout Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\scout\DOUBLES(var1,camo1_co.paa)), \
        QPATHTOF(data\helmets\scout\DOUBLES(var1,camo1_co.paa)), \
    }; \
    GVAR(isCustom) = TRUE; \
    class XtdGearInfo { \
        model = QCLASS(Helmets_Scout_Custom); \
        custom = QUOTE(var1); \
    }; \
} \
#define SCOUT_HELMET_VISOR_CUSTOM(var1,var2) class CLASS(DOUBLES(Helmet_Scout,var1)): CLASS(Helmet_Scout_Base) { \
    displayName = QUOTE([KC] SF Scout Helm ('##var1##')); \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\scout\DOUBLES(var1,camo1_co.paa)), \
        QPATHTOF(data\helmets\scout\DOUBLES(var1,camo1_co.paa)) \
    }; \
    GVAR(isCustom) = TRUE; \
    EGVAR(armor,nvCanToggle) = TRUE; \
    EGVAR(armor,nvHelmetOff) = QCLASS(DOUBLES(Helmet_Scout,var1)); \
    EGVAR(armor,nvHelmetOn) = QCLASS(DOUBLES(Helmet_Scout,var1)##var2##); \
    class XtdGearInfo { \
        model = QCLASS(Helmets_Scout_Custom); \
        custom = QUOTE(var1); \
    }; \
}; \
class CLASS(DOUBLES(Helmet_Scout,var1)##var2): CLASS(DOUBLES(Helmet_Scout,var1)) { \
    SCOPE_HIDDEN; \
    hiddenSelectionsTextures[] = { \
        QPATHTOF(data\helmets\scout\DOUBLES(var1,camo1_co.paa)), \
        QPATHTOF(data\visors\DOUBLES(var2,scout_visor_co.paa)) \
    }; \
    hiddenSelectionsMaterials[] = { \
        "", \
        "\a3\characters_f_bootcamp\common\data\vrarmoremmisive.rvmat" \
    }; \
}

#define UNIFORM_CUSTOM(var1) class CLASS(DOUBLES(Uniform,var1)): CLASS(Uniform_Base) { \
    displayName = QUOTE([KC] Custom Armor ('##var1##')); \
    GVAR(isCustom) = TRUE; \
    class ItemInfo: ItemInfo { \
        uniformClass = QCLASS(DOUBLES(Unit,var1)); \
    }; \
    class XtdGearInfo { \
        model = QCLASS(Uniforms_Custom); \
        custom = QUOTE(var1); \
    }; \
}

#define UNIFORM_SCOUT_CUSTOM(var1) class CLASS(DOUBLES(Uniform,var1)): CLASS(Uniform_Base) { \
    displayName = QUOTE([KC] Custom Armor ('##var1##')); \
    GVAR(isCustom) = TRUE; \
    class ItemInfo: ItemInfo { \
        uniformClass = QCLASS(DOUBLES(Unit,var1)); \
    }; \
    class XtdGearInfo { \
        model = QCLASS(Uniforms_Custom); \
        custom = QUOTE(var1); \
    }; \
}

#define UNIFORM_INSULATED_P2_CUSTOM(var1) class CLASS(DOUBLES(Uniform_Phase2_Insulated,var1)): CLASS(Uniform_Phase2_Insulated_Base) { \
    displayName = QUOTE([KC] Custom P2 Insulated Armor ('##var1##')); \
    GVAR(isCustom) = TRUE; \
    class ItemInfo: ItemInfo { \
        uniformClass = QCLASS(DOUBLES(Unit_Phase2_Insulated,var1)); \
    }; \
    class XtdGearInfo { \
        model = QCLASS(Uniforms_Insulated_Custom); \
        custom = QUOTE(var1); \
    }; \
}

#define UNIFORM_RC_CUSTOM(var1) class CLASS(DOUBLES(Uniform_RC,var1)): CLASS(Commando_Uniform_Base) { \
    displayName = QUOTE([KC] Custom Armor ('##var1##')); \
    GVAR(isCustom) = TRUE; \
    class ItemInfo: ItemInfo { \
        uniformClass = QCLASS(DOUBLES(Unit_RC,var1)); \
    }; \
    class XtdGearInfo { \
        model = QCLASS(Uniforms_Custom); \
        custom = QUOTE(var1); \
    }; \
}
