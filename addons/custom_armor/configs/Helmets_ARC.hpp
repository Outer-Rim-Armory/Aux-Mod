class CLASS(Helmet_ARC_Base);
ARC_HELMET_VISOR_CUSTOM(Drake,Bacta);

//class CLASS(Helmet_ARC_Drake_Emp): CLASS(Helmet_ARC_Base) {
//    displayName = "[KC] SF ARC P1.5 Helm ('Drake') - Empire";
//    hiddenSelectionsTextures[] = {
//        QPATHTOF(data\helmets\arc\camo\empire\Drake_camo1_co.paa),
//        "\ls\core\addons\characters_clone_legacy\helmets\arc\data\visor_co.paa"
//   };

//    EGVAR(armor,nvHelmetOff) = QCLASS(Helmet_ARC_Drake_Emp);
//    EGVAR(armor,nvHelmetOn) = QCLASS(Helmet_ARC_DrakeBacta_Emp);

//    class XtdGearInfo: XtdGearInfo {
//        camo = "Empire";
//    };
//};
//class CLASS(Helmet_ARC_DrakeBacta_Emp): CLASS(Helmet_ARC_Drake_Emp) {
//    SCOPE_HIDDEN;
//    hiddenSelectionsTextures[] = {
//        QPATHTOF(data\helmets\arc\camo\empire\Drake_camo1_co.paa),
 //       QPATHTOF(data\visors\Bacta_camo2_co.paa)
//    };
//    hiddenSelectionsMaterials[] = {
//        "",
//        "\a3\characters_f_bootcamp\common\data\vrarmoremmisive.rvmat"
//    };
//};

ARC_HELMET_VISOR_CUSTOM(Cough,Crimson);
class CLASS(Helmet_ARC_Cough_Night): CLASS(Helmet_ARC_Cough) {
    displayName = "[KC] SF ARC P1.5 Helm ('Cough') - Night";
    hiddenSelectionsTextures[] = {
        QPATHTOF(data\helmets\arc\camo\night\Cough_camo1_co.paa),
        "\ls\core\addons\characters_clone_legacy\helmets\arc\data\visor_co.paa",
        "\ls\core\addons\characters_clone_legacy\helmets\arc\data\helmet_co.paa"
    };

    EGVAR(armor,nvHelmetOff) = QCLASS(Helmet_ARC_Cough_Night);
    EGVAR(armor,nvHelmetOn) = QCLASS(Helmet_ARC_CoughCrimson_Night);
};
class CLASS(Helmet_ARC_CoughCrimson_Night): CLASS(Helmet_ARC_Cough_Night) {
    SCOPE_HIDDEN;
    hiddenSelectionsTextures[] = {
        QPATHTOF(data\helmets\arc\camo\night\Cough_camo1_co.paa),
        QPATHTOF(data\visors\Crimson_camo2_co.paa),
        "\ls\core\addons\characters_clone_legacy\helmets\arc\data\helmet_co.paa"
    };
    hiddenSelectionsMaterials[] = {
        "",
        "\a3\characters_f_bootcamp\common\data\vrarmoremmisive.rvmat"
    };
};
ARC_HELMET_CUSTOM(Evo);
ARC_HELMET_VISOR_CUSTOM(Hagrid,Plasma);
ARC_HELMET_VISOR_CUSTOM(Harry,Plasma);
ARC_HELMET_VISOR_CUSTOM(Leon,Bacta);
class CLASS(Helmet_ARC_Leon_Night): CLASS(Helmet_ARC_Leon) {
    displayName = "[KC] SF ARC P1.5 Helm ('Leon') - Night";
    hiddenSelectionsTextures[] = {
        QPATHTOF(data\helmets\arc\camo\night\Leon_camo1_co.paa),
        "\ls\core\addons\characters_clone_legacy\helmets\arc\data\visor_co.paa",
        "\ls\core\addons\characters_clone_legacy\helmets\arc\data\helmet_co.paa"
    };

    EGVAR(armor,nvHelmetOff) = QCLASS(Helmet_ARC_Leon_Night);
    EGVAR(armor,nvHelmetOn) = QCLASS(Helmet_ARC_LeonBacta_Night);
};
class CLASS(Helmet_ARC_LeonBacta_Night): CLASS(Helmet_ARC_Leon_Night) {
    SCOPE_HIDDEN;
    hiddenSelectionsTextures[] = {
        QPATHTOF(data\helmets\arc\camo\night\Leon_camo1_co.paa),
        QPATHTOF(data\visors\Bacta_camo2_co.paa),
        "\ls\core\addons\characters_clone_legacy\helmets\arc\data\helmet_co.paa"
    };
    hiddenSelectionsMaterials[] = {
        "",
        "\a3\characters_f_bootcamp\common\data\vrarmoremmisive.rvmat"
    };
};
ARC_HELMET_VISOR_CUSTOM(Sin,Crimson);
ARC_HELMET_VISOR_CUSTOM(Sogi,Plasma);
ARC_HELMET_VISOR_CUSTOM(Swoop,Bacta);
class CLASS(Helmet_ARC_Swoop_Night): CLASS(Helmet_ARC_Swoop) {
    displayName = "[KC] SF ARC P1.5 Helm ('Swoop') - Night";
    hiddenSelectionsTextures[] = {
        QPATHTOF(data\helmets\arc\camo\night\Swoop_camo1_co.paa),
        "\ls\core\addons\characters_clone_legacy\helmets\arc\data\visor_co.paa",
        "\ls\core\addons\characters_clone_legacy\helmets\arc\data\helmet_co.paa"
    };

    EGVAR(armor,nvHelmetOff) = QCLASS(Helmet_ARC_Swoop_Night);
    EGVAR(armor,nvHelmetOn) = QCLASS(Helmet_ARC_SwoopBacta_Night);
};
class CLASS(Helmet_ARC_SwoopBacta_Night): CLASS(Helmet_ARC_Swoop_Night) {
    SCOPE_HIDDEN;
    hiddenSelectionsTextures[] = {
        QPATHTOF(data\helmets\arc\camo\night\Swoop_camo1_co.paa),
        QPATHTOF(data\visors\Bacta_camo2_co.paa),
        "\ls\core\addons\characters_clone_legacy\helmets\arc\data\helmet_co.paa"
    };
    hiddenSelectionsMaterials[] = {
        "",
        "\a3\characters_f_bootcamp\common\data\vrarmoremmisive.rvmat"
    };
};
ARC_HELMET_VISOR_CUSTOM(Tyrant,Crimson);

class CLASS(Helmet_ARC_Tyrant_Worn): CLASS(Helmet_ARC_Base) {
    SCOPE_HIDDEN;
    displayName = "[KC] SF ARC P1.5 Helm ('Tyrant') - Worn";
    hiddenSelectionsTextures[] = {
        QPATHTOF(data\helmets\arc\camo\worn\Tyrant_camo1_co.paa),
        "\ls\core\addons\characters_clone_legacy\helmets\arc\data\visor_co.paa",
   };

    EGVAR(armor,nvHelmetOff) = QCLASS(Helmet_ARC_Tyrant_Worn);
    EGVAR(armor,nvHelmetOn) = QCLASS(Helmet_ARC_TyrantCrimson_Worn);
};
class CLASS(Helmet_ARC_TyrantCrimson_Worn): CLASS(Helmet_ARC_Tyrant_Worn) {
    SCOPE_HIDDEN;
    hiddenSelectionsTextures[] = {
        QPATHTOF(data\helmets\arc\camo\worn\Tyrant_camo1_co.paa),
        QPATHTOF(data\visors\Crimson_camo2_co.paa)
    };
    hiddenSelectionsMaterials[] = {
        "",
        "\a3\characters_f_bootcamp\common\data\vrarmoremmisive.rvmat"
    };
};
class CLASS(Helmet_ARC_Tyrant_On): CLASS(Helmet_ARC_Base) {
    SCOPE_PUBLIC;
    displayName = "[KC] SF ARC P1.5 Helm ('Tyrant') - PermaCrimson";
    hiddenSelectionsTextures[] = {
        QPATHTOF(data\helmets\arc\Tyrant_camo1_co.paa),
        QPATHTOF(data\visors\Crimson_camo2_co.paa)
   };
   hiddenSelectionsMaterials[] = {
        "",
        "\a3\characters_f_bootcamp\common\data\vrarmoremmisive.rvmat"
    };

    EGVAR(armor,nvHelmetOff) = QCLASS(Helmet_ARC_Tyrant_On);
    EGVAR(armor,nvHelmetOn) = QCLASS(Helmet_ARC_TyrantCrimson_On);
};
class CLASS(Helmet_ARC_TyrantCrimson_On): CLASS(Helmet_ARC_Tyrant_On) {
    SCOPE_HIDDEN;
    hiddenSelectionsTextures[] = {
        QPATHTOF(data\helmets\arc\Tyrant_camo1_co.paa),
        QPATHTOF(data\visors\Crimson_camo2_co.paa)
    };
    hiddenSelectionsMaterials[] = {
        "",
        "\a3\characters_f_bootcamp\common\data\vrarmoremmisive.rvmat"
    };
};
