// Optional part of RM_ita. With ACE loaded, signalmen and lookouts carry ACE hand flares beside their smoke signals.
// Without ACE the game skips this addon and the main addon is unchanged.
class CfgPatches
{
	class RM_ita_ace
	{
		name = "Regia Marina: ACE signal flares";
		author = "RM_ita";
		units[] = {};
		weapons[] = {};
		requiredVersion = 2.14;
		requiredAddons[] = {"RM_ita","ace_grenades"};
		skipWhenMissingDependencies = 1;
	};
};
class CfgVehicles
{
	class RM_U_cappotto_F;
	class RM_U_cerata_F;
	class RM_U_fatigue_grey_F;
	class RM_U_rsi_sailor_blue_com1_seg_F;
	class RM_U_sailor_blue_com1_seg_F;
	class RM_U_sailor_white_com1_seg_F;
	class RM_rm_segnalatore_blu: RM_U_sailor_blue_com1_seg_F
	{
		magazines[] = {"7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","SPE_Handrauchzeichen_Red","SPE_Handrauchzeichen_Yellow","ACE_HandFlare_Red","ACE_HandFlare_Green","ACE_HandFlare_White"};
		respawnMagazines[] = {"7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","SPE_Handrauchzeichen_Red","SPE_Handrauchzeichen_Yellow","ACE_HandFlare_Red","ACE_HandFlare_Green","ACE_HandFlare_White"};
	};
	class RM_rm_segnalatore_bia: RM_U_sailor_white_com1_seg_F
	{
		magazines[] = {"7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","SPE_Handrauchzeichen_Red","SPE_Handrauchzeichen_Yellow","ACE_HandFlare_Red","ACE_HandFlare_Green","ACE_HandFlare_White"};
		respawnMagazines[] = {"7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","SPE_Handrauchzeichen_Red","SPE_Handrauchzeichen_Yellow","ACE_HandFlare_Red","ACE_HandFlare_Green","ACE_HandFlare_White"};
	};
	class RM_rm_segnalatore_mare: RM_U_fatigue_grey_F
	{
		magazines[] = {"7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","SPE_Handrauchzeichen_Red","SPE_Handrauchzeichen_Yellow","ACE_HandFlare_Red","ACE_HandFlare_Green","ACE_HandFlare_White"};
		respawnMagazines[] = {"7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","SPE_Handrauchzeichen_Red","SPE_Handrauchzeichen_Yellow","ACE_HandFlare_Red","ACE_HandFlare_Green","ACE_HandFlare_White"};
	};
	class RM_rsi_segnalatore_blu: RM_U_rsi_sailor_blue_com1_seg_F
	{
		magazines[] = {"7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","SPE_Handrauchzeichen_Red","SPE_Handrauchzeichen_Yellow","ACE_HandFlare_Red","ACE_HandFlare_Green","ACE_HandFlare_White"};
		respawnMagazines[] = {"7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","SPE_Handrauchzeichen_Red","SPE_Handrauchzeichen_Yellow","ACE_HandFlare_Red","ACE_HandFlare_Green","ACE_HandFlare_White"};
	};
	class RM_rsi_segnalatore_mare: RM_U_fatigue_grey_F
	{
		magazines[] = {"7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","SPE_Handrauchzeichen_Red","SPE_Handrauchzeichen_Yellow","ACE_HandFlare_Red","ACE_HandFlare_Green","ACE_HandFlare_White"};
		respawnMagazines[] = {"7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","SPE_Handrauchzeichen_Red","SPE_Handrauchzeichen_Yellow","ACE_HandFlare_Red","ACE_HandFlare_Green","ACE_HandFlare_White"};
	};
	class RM_cob_segnalatore_blu: RM_U_sailor_blue_com1_seg_F
	{
		magazines[] = {"7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","SPE_Handrauchzeichen_Red","SPE_Handrauchzeichen_Yellow","ACE_HandFlare_Red","ACE_HandFlare_Green","ACE_HandFlare_White"};
		respawnMagazines[] = {"7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","SPE_Handrauchzeichen_Red","SPE_Handrauchzeichen_Yellow","ACE_HandFlare_Red","ACE_HandFlare_Green","ACE_HandFlare_White"};
	};
	class RM_cob_segnalatore_bia: RM_U_sailor_white_com1_seg_F
	{
		magazines[] = {"7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","SPE_Handrauchzeichen_Red","SPE_Handrauchzeichen_Yellow","ACE_HandFlare_Red","ACE_HandFlare_Green","ACE_HandFlare_White"};
		respawnMagazines[] = {"7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","SPE_Handrauchzeichen_Red","SPE_Handrauchzeichen_Yellow","ACE_HandFlare_Red","ACE_HandFlare_Green","ACE_HandFlare_White"};
	};
	class RM_cob_segnalatore_mare: RM_U_fatigue_grey_F
	{
		magazines[] = {"7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","SPE_Handrauchzeichen_Red","SPE_Handrauchzeichen_Yellow","ACE_HandFlare_Red","ACE_HandFlare_Green","ACE_HandFlare_White"};
		respawnMagazines[] = {"7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","7rnd_32ACP_37M","SPE_Handrauchzeichen_Red","SPE_Handrauchzeichen_Yellow","ACE_HandFlare_Red","ACE_HandFlare_Green","ACE_HandFlare_White"};
	};
	class RM_rm_vedetta_cappotto_spec: RM_U_cappotto_F
	{
		magazines[] = {"6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","JMSSA_SRCMmod35_HandGrenade","JMSSA_SRCMmod35_HandGrenade","SPE_Handrauchzeichen_Red","SPE_Handrauchzeichen_Yellow","ACE_HandFlare_Red","ACE_HandFlare_Green","ACE_HandFlare_White"};
		respawnMagazines[] = {"6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","JMSSA_SRCMmod35_HandGrenade","JMSSA_SRCMmod35_HandGrenade","SPE_Handrauchzeichen_Red","SPE_Handrauchzeichen_Yellow","ACE_HandFlare_Red","ACE_HandFlare_Green","ACE_HandFlare_White"};
	};
	class RM_rm_vedetta_cerata_spec: RM_U_cerata_F
	{
		magazines[] = {"6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","JMSSA_SRCMmod35_HandGrenade","JMSSA_SRCMmod35_HandGrenade","SPE_Handrauchzeichen_Red","SPE_Handrauchzeichen_Yellow","ACE_HandFlare_Red","ACE_HandFlare_Green","ACE_HandFlare_White"};
		respawnMagazines[] = {"6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","6rnd_65_Carcano","JMSSA_SRCMmod35_HandGrenade","JMSSA_SRCMmod35_HandGrenade","SPE_Handrauchzeichen_Red","SPE_Handrauchzeichen_Yellow","ACE_HandFlare_Red","ACE_HandFlare_Green","ACE_HandFlare_White"};
	};
};
