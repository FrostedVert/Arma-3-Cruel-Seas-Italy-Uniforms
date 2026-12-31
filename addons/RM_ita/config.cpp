// Regia Marina, Marina Nazionale Repubblicana and co-belligerent naval crews
// Needs the JMSSA_ita addon by JM: his meshes, materials, vests and bags are used by path.
#include "weapons.hpp"

// 0 = OPFOR, 1 = BLUFOR, 2 = Independent. CfgGroups in groups.hpp is filed under West and Indep to match.
#define RM_SIDE_REGIA_MARINA 1
#define RM_SIDE_RSI 1
#define RM_SIDE_COBELLIGERENT 2

class CfgPatches
{
	class RM_ita
	{
		author = "JMax (base meshes), RM_ita";
		requiredVersion = 2.0;
		requiredAddons[] = {"A3_Characters_F","JMSSA_ita_mod","JMSSA_ita_helm_mod","JMSSA_ita_armor_mod","JMSSA_carcano1891","JMSSA_beretta38","JMSSA_M1934W","JMSSA_wep_expl","OSS_Revolvers","OSS_OddRifles","OSS_PistolPack","OSS_ItalianRarities","OSS_LeeHarvey","WW2_SPE_Assets_c_Weapons_InfantryWeapons_c"};
		units[] = {"RM_rm_comandante_blu","RM_rm_ufficiale_blu","RM_rm_guardiamarina_blu","RM_rm_capo_motorista_blu","RM_rm_nostromo_blu","RM_rm_capo_pezzo_blu","RM_rm_sergente_motorista_blu","RM_rm_timoniere_blu","RM_rm_motorista_blu","RM_rm_cannoniere_blu","RM_rm_silurista_blu","RM_rm_radiotelegrafista_blu","RM_rm_infermiere_blu","RM_rm_segnalatore_blu","RM_rm_nocchiere_blu","RM_rm_marinaio_blu","RM_rm_comandante_bia","RM_rm_ufficiale_bia","RM_rm_guardiamarina_bia","RM_rm_capo_motorista_bia","RM_rm_nostromo_bia","RM_rm_capo_pezzo_bia","RM_rm_sergente_motorista_bia","RM_rm_timoniere_bia","RM_rm_motorista_bia","RM_rm_cannoniere_bia","RM_rm_silurista_bia","RM_rm_radiotelegrafista_bia","RM_rm_infermiere_bia","RM_rm_segnalatore_bia","RM_rm_nocchiere_bia","RM_rm_marinaio_bia","RM_rm_comandante_mare","RM_rm_ufficiale_mare","RM_rm_guardiamarina_mare","RM_rm_capo_motorista_mare","RM_rm_nostromo_mare","RM_rm_capo_pezzo_mare","RM_rm_sergente_motorista_mare","RM_rm_timoniere_mare","RM_rm_motorista_mare","RM_rm_cannoniere_mare","RM_rm_silurista_mare","RM_rm_radiotelegrafista_mare","RM_rm_infermiere_mare","RM_rm_segnalatore_mare","RM_rm_nocchiere_mare","RM_rm_marinaio_mare","RM_rsi_comandante_blu","RM_rsi_ufficiale_blu","RM_rsi_guardiamarina_blu","RM_rsi_capo_motorista_blu","RM_rsi_nostromo_blu","RM_rsi_capo_pezzo_blu","RM_rsi_sergente_motorista_blu","RM_rsi_timoniere_blu","RM_rsi_motorista_blu","RM_rsi_cannoniere_blu","RM_rsi_silurista_blu","RM_rsi_radiotelegrafista_blu","RM_rsi_infermiere_blu","RM_rsi_segnalatore_blu","RM_rsi_nocchiere_blu","RM_rsi_marinaio_blu","RM_rsi_comandante_bia","RM_rsi_ufficiale_bia","RM_rsi_guardiamarina_bia","RM_rsi_capo_motorista_bia","RM_rsi_nostromo_bia","RM_rsi_capo_pezzo_bia","RM_rsi_sergente_motorista_bia","RM_rsi_motorista_bia","RM_rsi_cannoniere_bia","RM_rsi_infermiere_bia","RM_rsi_marinaio_bia","RM_rsi_comandante_mare","RM_rsi_ufficiale_mare","RM_rsi_guardiamarina_mare","RM_rsi_capo_motorista_mare","RM_rsi_nostromo_mare","RM_rsi_capo_pezzo_mare","RM_rsi_sergente_motorista_mare","RM_rsi_timoniere_mare","RM_rsi_motorista_mare","RM_rsi_cannoniere_mare","RM_rsi_silurista_mare","RM_rsi_radiotelegrafista_mare","RM_rsi_infermiere_mare","RM_rsi_segnalatore_mare","RM_rsi_nocchiere_mare","RM_rsi_marinaio_mare","RM_rsi_comandante_dec","RM_rsi_ufficiale_dec","RM_rsi_capo_motorista_dec","RM_rsi_nostromo_dec","RM_rsi_timoniere_dec","RM_rsi_motorista_dec","RM_rsi_cannoniere_dec","RM_rsi_silurista_dec","RM_rsi_radiotelegrafista_dec","RM_rsi_infermiere_dec","RM_rsi_marinaio_dec","RM_cob_comandante_blu","RM_cob_ufficiale_blu","RM_cob_guardiamarina_blu","RM_cob_capo_motorista_blu","RM_cob_nostromo_blu","RM_cob_capo_pezzo_blu","RM_cob_sergente_motorista_blu","RM_cob_timoniere_blu","RM_cob_motorista_blu","RM_cob_cannoniere_blu","RM_cob_silurista_blu","RM_cob_radiotelegrafista_blu","RM_cob_infermiere_blu","RM_cob_segnalatore_blu","RM_cob_nocchiere_blu","RM_cob_marinaio_blu","RM_cob_comandante_bia","RM_cob_ufficiale_bia","RM_cob_guardiamarina_bia","RM_cob_capo_motorista_bia","RM_cob_nostromo_bia","RM_cob_capo_pezzo_bia","RM_cob_sergente_motorista_bia","RM_cob_timoniere_bia","RM_cob_motorista_bia","RM_cob_cannoniere_bia","RM_cob_silurista_bia","RM_cob_radiotelegrafista_bia","RM_cob_infermiere_bia","RM_cob_segnalatore_bia","RM_cob_nocchiere_bia","RM_cob_marinaio_bia","RM_cob_comandante_mare","RM_cob_ufficiale_mare","RM_cob_guardiamarina_mare","RM_cob_capo_motorista_mare","RM_cob_nostromo_mare","RM_cob_capo_pezzo_mare","RM_cob_sergente_motorista_mare","RM_cob_timoniere_mare","RM_cob_motorista_mare","RM_cob_cannoniere_mare","RM_cob_silurista_mare","RM_cob_radiotelegrafista_mare","RM_cob_infermiere_mare","RM_cob_segnalatore_mare","RM_cob_nocchiere_mare","RM_cob_marinaio_mare","RM_rm_comandante_sm","RM_rm_ufficiale_sm","RM_rm_sottocapo_sm","RM_rm_fuciliere_sm","RM_rm_infermiere_sm","RM_rm_ufficiale_col_sm","RM_rm_guastatore_sm","RM_rm_ufficiale_sbarco_spec","RM_rm_infermiere_sbarco_spec","RM_rm_ufficiale_sbarco_bianca_spec","RM_rm_sottocapo_sbarco_bianca_spec","RM_rm_infermiere_sbarco_bianca_spec","RM_rm_mitragliere_sm","RM_rm_mitragliere_sbarco_spec","RM_rm_mitragliere_sbarco_bianca_spec","RM_rm_sottocapo_sbarco_spec","RM_rm_marinaio_sbarco_spec","RM_rm_marinaio_sbarco_bianca_spec","RM_rm_marinaio_coloniale_spec","RM_rm_ufficiale_coloniale_spec","RM_rm_capo_coloniale_spec","RM_rm_vedetta_cappotto_spec","RM_rm_marinaio_maglione_spec","RM_rm_vedetta_cerata_spec","RM_rm_fuciliere_col_sm","RM_rm_np_sm","RM_rm_slc_pilota_xmas","RM_rm_slc_secondo_xmas","RM_rm_slc_pilota_moschetto_xmas","RM_rm_slc_secondo_moschetto_xmas","RM_rm_gamma_xmas","RM_rm_gamma_moschetto_xmas","RM_rm_gamma_terra_xmas","RM_rm_gamma_terra_moschetto_xmas","RM_rm_barchino_ufficiale_xmas","RM_rm_barchino_xmas","RM_rm_ufficiale_xmas","RM_rm_ufficiale_medico_xmas","RM_B_attrezzi","RM_B_sanitario"};
		weapons[] = {"RM_U_sailor_blue","RM_U_sailor_blue_w","RM_U_sailor_blue_com1_noc","RM_U_sailor_blue_com1_noc_w","RM_U_sailor_blue_com1_seg","RM_U_sailor_blue_com1_seg_w","RM_U_sailor_blue_sc_noc","RM_U_sailor_blue_sc_noc_w","RM_U_sailor_blue_sc_can","RM_U_sailor_blue_sc_can_w","RM_U_sailor_blue_sc_sil","RM_U_sailor_blue_sc_sil_w","RM_U_sailor_blue_sc_mot","RM_U_sailor_blue_sc_mot_w","RM_U_sailor_blue_sc_rad","RM_U_sailor_blue_sc_rad_w","RM_U_sailor_blue_sc_inf","RM_U_sailor_blue_sc_inf_w","RM_U_officer_blue_gm","RM_U_officer_blue_stv","RM_U_officer_blue_tv","RM_U_officer_blue_cc","RM_U_officer_blue_sgt_noc","RM_U_officer_blue_sgt_mot","RM_U_officer_blue_sc2_noc","RM_U_officer_blue_sc2_can","RM_U_officer_blue_capo1","RM_U_officer_blue_capo2","RM_U_officer_blue_capo3","RM_U_sailor_white","RM_U_sailor_white_com1_noc","RM_U_sailor_white_com1_seg","RM_U_sailor_white_sc_noc","RM_U_sailor_white_sc_can","RM_U_sailor_white_sc_sil","RM_U_sailor_white_sc_mot","RM_U_sailor_white_sc_rad","RM_U_sailor_white_sc_inf","RM_U_officer_white_gm","RM_U_officer_white_stv","RM_U_officer_white_tv","RM_U_officer_white_cc","RM_U_officer_white_sgt_mot","RM_U_officer_white_sc2_noc","RM_U_officer_white_sc2_can","RM_U_officer_white_capo2","RM_U_rsi_sailor_blue","RM_U_rsi_sailor_blue_w","RM_U_rsi_sailor_blue_com1_noc","RM_U_rsi_sailor_blue_com1_noc_w","RM_U_rsi_sailor_blue_com1_seg","RM_U_rsi_sailor_blue_com1_seg_w","RM_U_rsi_sailor_blue_sc_noc","RM_U_rsi_sailor_blue_sc_noc_w","RM_U_rsi_sailor_blue_sc_can","RM_U_rsi_sailor_blue_sc_can_w","RM_U_rsi_sailor_blue_sc_sil","RM_U_rsi_sailor_blue_sc_sil_w","RM_U_rsi_sailor_blue_sc_mot","RM_U_rsi_sailor_blue_sc_mot_w","RM_U_rsi_sailor_blue_sc_rad","RM_U_rsi_sailor_blue_sc_rad_w","RM_U_rsi_sailor_blue_sc_inf","RM_U_rsi_sailor_blue_sc_inf_w","RM_U_rsi_officer_blue_gm","RM_U_rsi_officer_blue_stv","RM_U_rsi_officer_blue_tv","RM_U_rsi_officer_blue_cc","RM_U_rsi_officer_blue_sgt_noc","RM_U_rsi_officer_blue_sgt_mot","RM_U_rsi_officer_blue_sc2_noc","RM_U_rsi_officer_blue_sc2_can","RM_U_rsi_officer_blue_capo1","RM_U_rsi_officer_blue_capo2","RM_U_rsi_officer_blue_capo3","RM_U_rsi_sailor_white","RM_U_rsi_sailor_white_sc_can","RM_U_rsi_sailor_white_sc_mot","RM_U_rsi_officer_white_gm","RM_U_rsi_officer_white_stv","RM_U_rsi_officer_white_tv","RM_U_rsi_officer_white_sgt_mot","RM_U_rsi_officer_white_sc2_noc","RM_U_rsi_officer_white_sc2_can","RM_U_rsi_officer_white_capo2","RM_U_fatigue","RM_U_fatigue_deck","RM_U_fatigue_gun","RM_U_fatigue_engine","RM_U_fatigue_grey","RM_U_fatigue_grey_deck","RM_U_fatigue_grey_gun","RM_U_fatigue_grey_engine","RM_U_overall_grey","RM_U_overall_grey_engine","RM_U_sm_blouse_gv","RM_U_sm_blouse_gv_sc","RM_U_sm_blouse_khaki","RM_U_sm_sahariana_stv","RM_U_sm_sahariana_tv","RM_U_sm_officer_gv_tv","RM_U_sm_officer_gv_cc","RM_U_sbarco_blue","RM_U_sbarco_blue_sc","RM_U_sbarco_white","RM_U_col_khaki","RM_U_col_sahariana_tv","RM_U_col_sahariana_stv","RM_U_col_sahariana_capo","RM_U_col_sahariana_tv_sh","RM_U_col_sahariana_stv_sh","RM_U_col_sahariana_capo_sh","RM_U_cerata","RM_U_cappotto","RM_U_maglione","RM_U_belloni_slc","RM_U_belloni_gamma","RM_U_belloni_gamma_fins","RM_U_rsi_decima","RM_U_rsi_decima_sweater","RM_H_sailor_cap_blue","RM_H_peaked_cap_blue_gm","RM_H_peaked_cap_blue_stv","RM_H_peaked_cap_blue_tv","RM_H_peaked_cap_blue_cc","RM_H_peaked_cap_blue_capo","RM_H_peaked_cap_blue_none","RM_H_sailor_cap_white","RM_H_peaked_cap_white_gm","RM_H_peaked_cap_white_stv","RM_H_peaked_cap_white_tv","RM_H_peaked_cap_white_cc","RM_H_peaked_cap_white_capo","RM_H_peaked_cap_white_none","RM_H_rsi_sailor_cap_blue","RM_H_rsi_peaked_cap_blue_gm","RM_H_rsi_peaked_cap_blue_stv","RM_H_rsi_peaked_cap_blue_tv","RM_H_rsi_peaked_cap_blue_cc","RM_H_rsi_peaked_cap_blue_capo","RM_H_rsi_peaked_cap_blue_none","RM_H_rsi_sailor_cap_white","RM_H_rsi_peaked_cap_white_gm","RM_H_rsi_peaked_cap_white_stv","RM_H_rsi_peaked_cap_white_tv","RM_H_rsi_peaked_cap_white_cc","RM_H_rsi_peaked_cap_white_capo","RM_H_rsi_peaked_cap_white_none","RM_H_peaked_cap_khaki_stv","RM_H_peaked_cap_khaki_tv","RM_H_peaked_cap_khaki_capo","RM_H_tela_white","RM_H_tela_grey","RM_H_cerata_hat","RM_H_sm_beret_gv","RM_H_sailor_cap_grey","RM_H_beret_grey","RM_H_beret_blue","RM_H_rsi_beret_blue","RM_H_rsi_beret_grey","RM_H_m33_blue","RM_H_m33_anchor","RM_H_rsi_m33_anchor","RM_H_bustina_blue","RM_H_sm_pith","RM_H_casco_coloniale","RM_H_casco_bianco","RM_V_lifejacket","RM_V_lifejacket_holster","RM_V_lifejacket_pouches","RM_V_lifejacket_smg","RM_V_belt_holster","RM_V_belt_pouches","RM_V_belt_smg","RM_V_kapok","RM_V_aro","RM_V_samurai","RM_V_belt_medic"};
	};
};
class CfgFactionClasses
{
	class RM_Regia_Marina
	{
		displayName = "Regia Marina";
		priority = 20;
		side = RM_SIDE_REGIA_MARINA;
		icon = "";
	};
	class RM_Marina_Repubblicana
	{
		displayName = "Marina Nazionale Repubblicana";
		priority = 21;
		side = RM_SIDE_RSI;
		icon = "";
	};
	class RM_Marina_Cobelligerante
	{
		displayName = "Regia Marina cobelligerante";
		priority = 22;
		side = RM_SIDE_COBELLIGERENT;
		icon = "";
	};
};
class CfgEditorSubcategories
{
	class RM_Sub_Blu
	{
		displayName = "Equipaggi, divisa blu";
	};
	class RM_Sub_Bianca
	{
		displayName = "Equipaggi, divisa bianca";
	};
	class RM_Sub_Mare
	{
		displayName = "Equipaggi, tenuta di mare";
	};
	class RM_Sub_Decima
	{
		displayName = "Equipaggi, Decima MAS";
	};
	class RM_Sub_SanMarco
	{
		displayName = "Reggimento San Marco";
	};
	class RM_Sub_XMAS
	{
		displayName = "X Flottiglia MAS";
	};
	class RM_Sub_Speciali
	{
		displayName = "Compagnie da sbarco e tenute speciali";
	};
};
class CfgWorlds
{
	class GenericNames
	{
		class RM_ItalianMen
		{
			class FirstNames
			{
				Aldo = "Aldo";
				Alfredo = "Alfredo";
				Antonio = "Antonio";
				Arturo = "Arturo";
				Attilio = "Attilio";
				Bruno = "Bruno";
				Carlo = "Carlo";
				Dante = "Dante";
				Domenico = "Domenico";
				Emilio = "Emilio";
				Enrico = "Enrico";
				Ettore = "Ettore";
				Francesco = "Francesco";
				Gennaro = "Gennaro";
				Gino = "Gino";
				Giorgio = "Giorgio";
				Giovanni = "Giovanni";
				Giulio = "Giulio";
				Giuseppe = "Giuseppe";
				Guido = "Guido";
				Luigi = "Luigi";
				Mario = "Mario";
				Michele = "Michele";
				Nicola = "Nicola";
				Oreste = "Oreste";
				Pietro = "Pietro";
				Renato = "Renato";
				Salvatore = "Salvatore";
				Ugo = "Ugo";
				Vincenzo = "Vincenzo";
			};
			class LastNames
			{
				Amato = "Amato";
				Barbieri = "Barbieri";
				Benvenuti = "Benvenuti";
				Bianchi = "Bianchi";
				Bruno = "Bruno";
				Caruso = "Caruso";
				Colombo = "Colombo";
				Conti = "Conti";
				Costa = "Costa";
				Esposito = "Esposito";
				Ferrari = "Ferrari";
				Ferraro = "Ferraro";
				Fontana = "Fontana";
				Gallo = "Gallo";
				Gentile = "Gentile";
				Greco = "Greco";
				Grimaldi = "Grimaldi";
				Leone = "Leone";
				Lombardi = "Lombardi";
				Mancini = "Mancini";
				Marino = "Marino";
				Martini = "Martini";
				Moretti = "Moretti";
				Orlando = "Orlando";
				Parodi = "Parodi";
				Pellegrini = "Pellegrini";
				Ricci = "Ricci";
				Rinaldi = "Rinaldi";
				Rizzo = "Rizzo";
				Romano = "Romano";
				Rossi = "Rossi";
				Russo = "Russo";
				Santoro = "Santoro";
				Schiaffino = "Schiaffino";
				Serra = "Serra";
				Vitale = "Vitale";
			};
		};
	};
};
class CfgUnitInsignia
{
	class RM_Squadra_1_rossa
	{
		displayName = "[RM] Prima Squadra (rosso, altre categorie)";
		author = "RM_ita";
		texture = "\RM_ita\insignia\squadra_1_rossa_ca.paa";
		material = "\JMSSA_ita\data\insignia\default_insignia.rvmat";
		textureVehicle = "";
	};
	class RM_Squadra_1_bianca
	{
		displayName = "[RM] Prima Squadra (bianco, marinai e nocchieri)";
		author = "RM_ita";
		texture = "\RM_ita\insignia\squadra_1_bianca_ca.paa";
		material = "\JMSSA_ita\data\insignia\default_insignia.rvmat";
		textureVehicle = "";
	};
	class RM_Squadra_2_rossa
	{
		displayName = "[RM] Seconda Squadra (rosso, altre categorie)";
		author = "RM_ita";
		texture = "\RM_ita\insignia\squadra_2_rossa_ca.paa";
		material = "\JMSSA_ita\data\insignia\default_insignia.rvmat";
		textureVehicle = "";
	};
	class RM_Squadra_2_bianca
	{
		displayName = "[RM] Seconda Squadra (bianco, marinai e nocchieri)";
		author = "RM_ita";
		texture = "\RM_ita\insignia\squadra_2_bianca_ca.paa";
		material = "\JMSSA_ita\data\insignia\default_insignia.rvmat";
		textureVehicle = "";
	};
	class RM_Squadra_3_rossa
	{
		displayName = "[RM] Terza Squadra (rosso, altre categorie)";
		author = "RM_ita";
		texture = "\RM_ita\insignia\squadra_3_rossa_ca.paa";
		material = "\JMSSA_ita\data\insignia\default_insignia.rvmat";
		textureVehicle = "";
	};
	class RM_Squadra_3_bianca
	{
		displayName = "[RM] Terza Squadra (bianco, marinai e nocchieri)";
		author = "RM_ita";
		texture = "\RM_ita\insignia\squadra_3_bianca_ca.paa";
		material = "\JMSSA_ita\data\insignia\default_insignia.rvmat";
		textureVehicle = "";
	};
	class RM_Squadra_4_rossa
	{
		displayName = "[RM] Quarta Squadra (rosso, altre categorie)";
		author = "RM_ita";
		texture = "\RM_ita\insignia\squadra_4_rossa_ca.paa";
		material = "\JMSSA_ita\data\insignia\default_insignia.rvmat";
		textureVehicle = "";
	};
	class RM_Squadra_4_bianca
	{
		displayName = "[RM] Quarta Squadra (bianco, marinai e nocchieri)";
		author = "RM_ita";
		texture = "\RM_ita\insignia\squadra_4_bianca_ca.paa";
		material = "\JMSSA_ita\data\insignia\default_insignia.rvmat";
		textureVehicle = "";
	};
	class RM_Decima_naval
	{
		displayName = "[RSI] Decima MAS, reparti navali";
		author = "JMax (artwork), RM_ita";
		texture = "\RM_ita\insignia\decima_naval_ca.paa";
		material = "\JMSSA_ita\data\insignia\default_insignia.rvmat";
		textureVehicle = "";
	};
};
class CfgGlasses
{
	class G_JMSSA_ITA_t35_gasmask;
	class RM_G_maschera: G_JMSSA_ITA_t35_gasmask
	{
		author = "JMax (mask), RM_ita";
		displayName = "[X MAS] Maschera dell'autorespiratore";
		model = "\RM_ita\headgear\rm_maschera.p3d";
		// worn by the diver classes through their identity type; 1 = diving goggles, drawn only while the wearer swims
		identityTypes[] = {"RM_Maschera",1000};
		mode = 1;
	};
};
class CfgVehicles
{
#include "uniforms.hpp"
#include "units.hpp"
};
class cfgWeapons
{
#include "equipment.hpp"
};
#include "groups.hpp"
#include "aceax.hpp"
