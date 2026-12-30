class CLASS(Helmet_Phase2_ARMR_Base);
//P2_ARMR_HELMET_VISOR_CUSTOM(Catholic,Kyber);
class CLASS(Helmet_Phase2_ARMR_Catholic_ON): CLASS(Helmet_Phase2_ARMR_Base) {
    SCOPE_PUBLIC;
    displayName = "[KC] ARMR P2 Helm ('Catholic') - Perma Kyber";
    hiddenSelectionsTextures[] = {
        QPATHTOF(data\helmets\phase2SpecOp\Catholic_camo1_co.paa),
        QPATHTOF(data\visors\Kyber_camo2_co.paa)
   };
   hiddenSelectionsMaterials[] = {
        "",
        "\a3\characters_f_bootcamp\common\data\vrarmoremmisive.rvmat"
    };

    EGVAR(armor,nvHelmetOff) = QCLASS(Helmet_Phase2_ARMR_Catholic_ON);
    EGVAR(armor,nvHelmetOn) = QCLASS(Helmet_Phase2_ARMR_Catholic_ON);
};

//P2_ARMR_HELMET_VISOR_CUSTOM(Grey,Bacta);
P2_ARMR_HELMET_CUSTOM(Kon);
P2_ARMR_HELMET_CUSTOM(Quack);
P2_ARMR_HELMET_VISOR_CUSTOM(Reaper,Bacta);
P2_ARMR_HELMET_CUSTOM(Winter);
