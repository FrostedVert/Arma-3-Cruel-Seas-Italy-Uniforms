// ACE Arsenal Extended grouping. These are plain config classes: without that mod they do nothing.
class XtdGearModels
{
	class CfgWeapons
	{
		class rm_camisaccio
		{
			label = "Camisaccio (seaman's jumper)";
			author = "JMax (base meshes), RM_ita";
			options[] = {"navy","colour","rank","wear"};
			class navy
			{
				label = "Navy";
				values[] = {"rm","rsi"};
				class rm
				{
					label = "Regia Marina";
					description = "Regia Marina";
				};
				class rsi
				{
					label = "RSI";
					description = "Marina Repubblicana";
				};
			};
			class colour
			{
				label = "Colour";
				values[] = {"blue","white"};
				class blue
				{
					label = "Blu";
					description = "Blu";
				};
				class white
				{
					label = "Bianca";
					description = "Bianca";
				};
			};
			class rank
			{
				label = "Rank and trade";
				values[] = {"com","com1_noc","com1_seg","sc_noc","sc_can","sc_sil","sc_mot","sc_rad","sc_inf"};
				class com
				{
					label = "Comune";
					description = "Comune";
				};
				class com1_noc
				{
					label = "C1 nocch.";
					description = "Comune 1a cl., nocchiere";
				};
				class com1_seg
				{
					label = "C1 segnal.";
					description = "Comune 1a cl., segnalatore";
				};
				class sc_noc
				{
					label = "SC nocch.";
					description = "Sottocapo nocchiere";
				};
				class sc_can
				{
					label = "SC cann.";
					description = "Sottocapo cannoniere";
				};
				class sc_sil
				{
					label = "SC silur.";
					description = "Sottocapo silurista";
				};
				class sc_mot
				{
					label = "SC motor.";
					description = "Sottocapo motorista";
				};
				class sc_rad
				{
					label = "SC radio";
					description = "Sottocapo radiotelegrafista";
				};
				class sc_inf
				{
					label = "SC inferm.";
					description = "Sottocapo infermiere";
				};
			};
			class wear
			{
				label = "Wear";
				values[] = {"typical","weathered"};
				class typical
				{
					label = "Typical";
					description = "Typical";
				};
				class weathered
				{
					label = "Weathered";
					description = "Weathered";
				};
			};
		};
		class rm_giubba
		{
			label = "Giubba (officers and petty officers)";
			author = "JMax (base meshes), RM_ita";
			options[] = {"navy","colour","rank"};
			class navy
			{
				label = "Navy";
				values[] = {"rm","rsi"};
				class rm
				{
					label = "Regia Marina";
					description = "Regia Marina";
				};
				class rsi
				{
					label = "RSI";
					description = "Marina Repubblicana";
				};
			};
			class colour
			{
				label = "Colour";
				values[] = {"blue","white"};
				class blue
				{
					label = "Blu";
					description = "Blu";
				};
				class white
				{
					label = "Bianca";
					description = "Bianca";
				};
			};
			class rank
			{
				label = "Rank and trade";
				values[] = {"gm","stv","tv","cc","sgt_noc","sgt_mot","sc2_noc","sc2_can","capo1","capo2","capo3"};
				class gm
				{
					label = "G.M.";
					description = "Guardiamarina";
				};
				class stv
				{
					label = "S.T.V.";
					description = "Sottotenente di vascello";
				};
				class tv
				{
					label = "T.V.";
					description = "Tenente di vascello";
				};
				class cc
				{
					label = "C.C.";
					description = "Capitano di corvetta";
				};
				class sgt_noc
				{
					label = "Sgt nocch.";
					description = "Sergente nocchiere";
				};
				class sgt_mot
				{
					label = "Sgt motor.";
					description = "Sergente motorista";
				};
				class sc2_noc
				{
					label = "2C nocch.";
					description = "Secondo capo nocchiere";
				};
				class sc2_can
				{
					label = "2C cann.";
					description = "Secondo capo cannoniere";
				};
				class capo1
				{
					label = "Capo 1a";
					description = "Capo di 1a classe";
				};
				class capo2
				{
					label = "Capo 2a";
					description = "Capo di 2a classe";
				};
				class capo3
				{
					label = "Capo 3a";
					description = "Capo di 3a classe";
				};
			};
		};
		class rm_fatica
		{
			label = "Tenuta di fatica (working dress)";
			author = "JMax (base meshes), RM_ita";
			options[] = {"pattern","wear"};
			class pattern
			{
				label = "Pattern";
				values[] = {"stand","grey","overall"};
				class stand
				{
					label = "Stand collar";
					description = "Blue-grey blouse, stand collar";
				};
				class grey
				{
					label = "Sailor coll.";
					description = "Grey blouse, sailor collar";
				};
				class overall
				{
					label = "Overall";
					description = "Grey overall";
				};
			};
			class wear
			{
				label = "Wear";
				values[] = {"base","deck","gun","engine"};
				class base
				{
					label = "Typical";
					description = "Typical";
				};
				class deck
				{
					label = "Deck";
					description = "Weathered: deck";
				};
				class gun
				{
					label = "Guns";
					description = "Weathered: guns";
				};
				class engine
				{
					label = "Engine room";
					description = "Weathered: engine room";
				};
			};
		};
		class rm_sanmarco
		{
			label = "Reggimento San Marco";
			author = "JMax (base meshes), RM_ita";
			options[] = {"dress"};
			class dress
			{
				label = "Dress";
				values[] = {"blouse_gv","blouse_gv_sc","blouse_khaki","sahariana_stv","sahariana_tv","officer_gv_tv","officer_gv_cc"};
				class blouse_gv
				{
					label = "GV maro";
					description = "Grey-green blouse, maro";
				};
				class blouse_gv_sc
				{
					label = "GV sottocapo";
					description = "Grey-green blouse, sottocapo";
				};
				class blouse_khaki
				{
					label = "Khaki shorts";
					description = "Khaki blouse and shorts";
				};
				class sahariana_stv
				{
					label = "Sahar. STV";
					description = "Sahariana and shorts, sottotenente di vascello";
				};
				class sahariana_tv
				{
					label = "Sahar. TV";
					description = "Sahariana and shorts, tenente di vascello";
				};
				class officer_gv_tv
				{
					label = "Uff. T.V.";
					description = "Officer, tenente di vascello";
				};
				class officer_gv_cc
				{
					label = "Uff. C.C.";
					description = "Officer, capitano di corvetta";
				};
			};
		};
		class rm_speciale
		{
			label = "Tenute speciali (landing, tropical, wet weather)";
			author = "JMax (base meshes), RM_ita";
			options[] = {"kind"};
			class kind
			{
				label = "Dress";
				values[] = {"sbarco_blue","sbarco_blue_sc","sbarco_white","col_khaki","col_sahariana_tv","col_sahariana_stv","col_sahariana_capo","col_sahariana_tv_sh","col_sahariana_stv_sh","col_sahariana_capo_sh","cerata","cappotto","maglione"};
				class sbarco_blue
				{
					label = "Landing, blue";
					description = "Landing, blue";
				};
				class sbarco_blue_sc
				{
					label = "Landing, blue SC";
					description = "Landing, blue SC";
				};
				class sbarco_white
				{
					label = "Landing, white";
					description = "Landing, white";
				};
				class col_khaki
				{
					label = "Tropical khaki";
					description = "Tropical khaki";
				};
				class col_sahariana_tv
				{
					label = "Khaki T.V.";
					description = "Khaki T.V.";
				};
				class col_sahariana_stv
				{
					label = "Khaki S.T.V.";
					description = "Khaki S.T.V.";
				};
				class col_sahariana_capo
				{
					label = "Khaki Capo";
					description = "Khaki Capo";
				};
				class col_sahariana_tv_sh
				{
					label = "Shorts T.V.";
					description = "Shorts T.V.";
				};
				class col_sahariana_stv_sh
				{
					label = "Shorts S.T.V.";
					description = "Shorts S.T.V.";
				};
				class col_sahariana_capo_sh
				{
					label = "Shorts Capo";
					description = "Shorts Capo";
				};
				class cerata
				{
					label = "Oilskin";
					description = "Oilskin";
				};
				class cappotto
				{
					label = "Long coat";
					description = "Long coat";
				};
				class maglione
				{
					label = "Jersey";
					description = "Jersey";
				};
			};
		};
		class rm_belloni
		{
			label = "Vestito Belloni (diving suit)";
			author = "JMax (base meshes), RM_ita";
			options[] = {"type"};
			class type
			{
				label = "Type";
				values[] = {"slc","gamma","gamma_fins"};
				class slc
				{
					label = "SLC crew";
					description = "Manned torpedo crew";
				};
				class gamma
				{
					label = "Gamma";
					description = "Gamma frogman";
				};
				class gamma_fins
				{
					label = "Gamma, fins";
					description = "Gamma frogman, with fins";
				};
			};
		};
		class rm_decima
		{
			label = "Decima MAS M41";
			author = "JMax (base meshes), RM_ita";
			options[] = {"top"};
			class top
			{
				label = "Worn with";
				values[] = {"shirt","sweater"};
				class shirt
				{
					label = "Shirt, tie";
					description = "Shirt and tie";
				};
				class sweater
				{
					label = "Sweater";
					description = "Sweater";
				};
			};
		};
		class rm_berretto_marinaio
		{
			label = "Berretto da marinaio";
			author = "JMax (base meshes), RM_ita";
			options[] = {"navy","colour"};
			class navy
			{
				label = "Navy";
				values[] = {"rm","rsi"};
				class rm
				{
					label = "Regia Marina";
					description = "Regia Marina";
				};
				class rsi
				{
					label = "RSI";
					description = "Marina Repubblicana";
				};
			};
			class colour
			{
				label = "Colour";
				values[] = {"blue","white","grey"};
				class blue
				{
					label = "Blu";
					description = "Blu";
				};
				class white
				{
					label = "Bianco";
					description = "Bianco";
				};
				class grey
				{
					label = "Grigio";
					description = "Grigio da fatica";
				};
			};
		};
		class rm_berretto_rigido
		{
			label = "Berretto rigido (peaked cap)";
			author = "JMax (base meshes), RM_ita";
			options[] = {"navy","colour","rank"};
			class navy
			{
				label = "Navy";
				values[] = {"rm","rsi"};
				class rm
				{
					label = "Regia Marina";
					description = "Regia Marina";
				};
				class rsi
				{
					label = "RSI";
					description = "Marina Repubblicana";
				};
			};
			class colour
			{
				label = "Colour";
				values[] = {"blue","white","khaki"};
				class blue
				{
					label = "Blu";
					description = "Blu";
				};
				class white
				{
					label = "Bianco";
					description = "Bianco";
				};
				class khaki
				{
					label = "Cachi";
					description = "Cachi";
				};
			};
			class rank
			{
				label = "Rank";
				values[] = {"gm","stv","tv","cc","capo","none"};
				class gm
				{
					label = "G.M.";
					description = "Guardiamarina";
				};
				class stv
				{
					label = "S.T.V.";
					description = "Sottotenente di vascello";
				};
				class tv
				{
					label = "T.V.";
					description = "Tenente di vascello";
				};
				class cc
				{
					label = "C.C.";
					description = "Capitano di corvetta";
				};
				class capo
				{
					label = "Capi";
					description = "Capi";
				};
				class none
				{
					label = "2C / Sgt";
					description = "Secondi capi e sergenti";
				};
			};
		};
		class rm_cappello
		{
			label = "Cappelli di tela e impermeabile";
			author = "JMax (base meshes), RM_ita";
			options[] = {"type"};
			class type
			{
				label = "Type";
				values[] = {"tela_white","tela_grey","cerata_hat"};
				class tela_white
				{
					label = "Tela bianca";
					description = "Tela bianca";
				};
				class tela_grey
				{
					label = "Grigio-azzurra";
					description = "Grigio-azzurra";
				};
				class cerata_hat
				{
					label = "Sou'wester";
					description = "Sou'wester";
				};
			};
		};
		class rm_basco
		{
			label = "Basco (beret)";
			author = "JMax (base meshes), RM_ita";
			options[] = {"type"};
			class type
			{
				label = "Type";
				values[] = {"sm_beret_gv","beret_grey","beret_blue","rsi_beret_blue","rsi_beret_grey"};
				class sm_beret_gv
				{
					label = "San Marco";
					description = "San Marco, grigioverde";
				};
				class beret_grey
				{
					label = "RM grigio";
					description = "Regia Marina, grigio da fatica";
				};
				class beret_blue
				{
					label = "RM blu";
					description = "Regia Marina, blu";
				};
				class rsi_beret_blue
				{
					label = "RSI blu";
					description = "Marina Repubblicana, blu";
				};
				class rsi_beret_grey
				{
					label = "Decima MAS";
					description = "Decima MAS, grigioverde";
				};
			};
		};
		class rm_m33
		{
			label = "Elmetto M33, grigio-azzurro";
			author = "JMax (base meshes), RM_ita";
			options[] = {"badge"};
			class badge
			{
				label = "Badge";
				values[] = {"rm_m33_blue","rm_m33_anchor","rsi_m33_anchor"};
				class rm_m33_blue
				{
					label = "No badge";
					description = "No badge";
				};
				class rm_m33_anchor
				{
					label = "Anchor, crown";
					description = "Anchor and crown";
				};
				class rsi_m33_anchor
				{
					label = "Anchor (RSI)";
					description = "Anchor, no crown (RSI)";
				};
			};
		};
		class rm_salvagente
		{
			label = "Salvagente (life jacket)";
			author = "JMax (base meshes), RM_ita";
			options[] = {"gear"};
			class gear
			{
				label = "Type";
				values[] = {"none","holster","pouches","smg","kapok"};
				class none
				{
					label = "Cork jacket";
					description = "Cork jacket";
				};
				class holster
				{
					label = "+ holster";
					description = "Cork jacket over belt and holster";
				};
				class pouches
				{
					label = "+ pouches";
					description = "Cork jacket over belt and rifle pouches";
				};
				class smg
				{
					label = "+ magazines";
					description = "Cork jacket over belt and magazine pouches";
				};
				class kapok
				{
					label = "Kapok 1942";
					description = "Kapok vest, 1942 pattern";
				};
			};
		};
		class rm_cinturone
		{
			label = "Cinturone (belt and pouches)";
			author = "JMax (base meshes), RM_ita";
			options[] = {"gear"};
			class gear
			{
				label = "Fitted with";
				values[] = {"holster","pouches","smg","medic"};
				class holster
				{
					label = "Holster (JM)";
					description = "JM's leather belt and holster";
				};
				class pouches
				{
					label = "Rifle web";
					description = "Canvas web belt, yoke and rifle pouches";
				};
				class smg
				{
					label = "SMG (JM)";
					description = "JM's leather belt and magazine pouches";
				};
				class medic
				{
					label = "Medic (JM)";
					description = "JM's leather belt, medical bag and water bottle";
				};
			};
		};
	};
};
class XtdGearInfos
{
	class CfgWeapons
	{
		class RM_U_sailor_blue
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "blue";
			rank = "com";
			wear = "typical";
		};
		class RM_U_sailor_blue_w
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "blue";
			rank = "com";
			wear = "weathered";
		};
		class RM_U_sailor_blue_com1_noc
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "blue";
			rank = "com1_noc";
			wear = "typical";
		};
		class RM_U_sailor_blue_com1_noc_w
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "blue";
			rank = "com1_noc";
			wear = "weathered";
		};
		class RM_U_sailor_blue_com1_seg
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "blue";
			rank = "com1_seg";
			wear = "typical";
		};
		class RM_U_sailor_blue_com1_seg_w
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "blue";
			rank = "com1_seg";
			wear = "weathered";
		};
		class RM_U_sailor_blue_sc_noc
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "blue";
			rank = "sc_noc";
			wear = "typical";
		};
		class RM_U_sailor_blue_sc_noc_w
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "blue";
			rank = "sc_noc";
			wear = "weathered";
		};
		class RM_U_sailor_blue_sc_can
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "blue";
			rank = "sc_can";
			wear = "typical";
		};
		class RM_U_sailor_blue_sc_can_w
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "blue";
			rank = "sc_can";
			wear = "weathered";
		};
		class RM_U_sailor_blue_sc_sil
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "blue";
			rank = "sc_sil";
			wear = "typical";
		};
		class RM_U_sailor_blue_sc_sil_w
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "blue";
			rank = "sc_sil";
			wear = "weathered";
		};
		class RM_U_sailor_blue_sc_mot
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "blue";
			rank = "sc_mot";
			wear = "typical";
		};
		class RM_U_sailor_blue_sc_mot_w
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "blue";
			rank = "sc_mot";
			wear = "weathered";
		};
		class RM_U_sailor_blue_sc_rad
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "blue";
			rank = "sc_rad";
			wear = "typical";
		};
		class RM_U_sailor_blue_sc_rad_w
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "blue";
			rank = "sc_rad";
			wear = "weathered";
		};
		class RM_U_sailor_blue_sc_inf
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "blue";
			rank = "sc_inf";
			wear = "typical";
		};
		class RM_U_sailor_blue_sc_inf_w
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "blue";
			rank = "sc_inf";
			wear = "weathered";
		};
		class RM_U_officer_blue_gm
		{
			model = "rm_giubba";
			navy = "rm";
			colour = "blue";
			rank = "gm";
		};
		class RM_U_officer_blue_stv
		{
			model = "rm_giubba";
			navy = "rm";
			colour = "blue";
			rank = "stv";
		};
		class RM_U_officer_blue_tv
		{
			model = "rm_giubba";
			navy = "rm";
			colour = "blue";
			rank = "tv";
		};
		class RM_U_officer_blue_cc
		{
			model = "rm_giubba";
			navy = "rm";
			colour = "blue";
			rank = "cc";
		};
		class RM_U_officer_blue_sgt_noc
		{
			model = "rm_giubba";
			navy = "rm";
			colour = "blue";
			rank = "sgt_noc";
		};
		class RM_U_officer_blue_sgt_mot
		{
			model = "rm_giubba";
			navy = "rm";
			colour = "blue";
			rank = "sgt_mot";
		};
		class RM_U_officer_blue_sc2_noc
		{
			model = "rm_giubba";
			navy = "rm";
			colour = "blue";
			rank = "sc2_noc";
		};
		class RM_U_officer_blue_sc2_can
		{
			model = "rm_giubba";
			navy = "rm";
			colour = "blue";
			rank = "sc2_can";
		};
		class RM_U_officer_blue_capo1
		{
			model = "rm_giubba";
			navy = "rm";
			colour = "blue";
			rank = "capo1";
		};
		class RM_U_officer_blue_capo2
		{
			model = "rm_giubba";
			navy = "rm";
			colour = "blue";
			rank = "capo2";
		};
		class RM_U_officer_blue_capo3
		{
			model = "rm_giubba";
			navy = "rm";
			colour = "blue";
			rank = "capo3";
		};
		class RM_U_sailor_white
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "white";
			rank = "com";
			wear = "typical";
		};
		class RM_U_sailor_white_com1_noc
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "white";
			rank = "com1_noc";
			wear = "typical";
		};
		class RM_U_sailor_white_com1_seg
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "white";
			rank = "com1_seg";
			wear = "typical";
		};
		class RM_U_sailor_white_sc_noc
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "white";
			rank = "sc_noc";
			wear = "typical";
		};
		class RM_U_sailor_white_sc_can
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "white";
			rank = "sc_can";
			wear = "typical";
		};
		class RM_U_sailor_white_sc_sil
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "white";
			rank = "sc_sil";
			wear = "typical";
		};
		class RM_U_sailor_white_sc_mot
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "white";
			rank = "sc_mot";
			wear = "typical";
		};
		class RM_U_sailor_white_sc_rad
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "white";
			rank = "sc_rad";
			wear = "typical";
		};
		class RM_U_sailor_white_sc_inf
		{
			model = "rm_camisaccio";
			navy = "rm";
			colour = "white";
			rank = "sc_inf";
			wear = "typical";
		};
		class RM_U_officer_white_gm
		{
			model = "rm_giubba";
			navy = "rm";
			colour = "white";
			rank = "gm";
		};
		class RM_U_officer_white_stv
		{
			model = "rm_giubba";
			navy = "rm";
			colour = "white";
			rank = "stv";
		};
		class RM_U_officer_white_tv
		{
			model = "rm_giubba";
			navy = "rm";
			colour = "white";
			rank = "tv";
		};
		class RM_U_officer_white_cc
		{
			model = "rm_giubba";
			navy = "rm";
			colour = "white";
			rank = "cc";
		};
		class RM_U_officer_white_sgt_mot
		{
			model = "rm_giubba";
			navy = "rm";
			colour = "white";
			rank = "sgt_mot";
		};
		class RM_U_officer_white_sc2_noc
		{
			model = "rm_giubba";
			navy = "rm";
			colour = "white";
			rank = "sc2_noc";
		};
		class RM_U_officer_white_sc2_can
		{
			model = "rm_giubba";
			navy = "rm";
			colour = "white";
			rank = "sc2_can";
		};
		class RM_U_officer_white_capo2
		{
			model = "rm_giubba";
			navy = "rm";
			colour = "white";
			rank = "capo2";
		};
		class RM_U_rsi_sailor_blue
		{
			model = "rm_camisaccio";
			navy = "rsi";
			colour = "blue";
			rank = "com";
			wear = "typical";
		};
		class RM_U_rsi_sailor_blue_w
		{
			model = "rm_camisaccio";
			navy = "rsi";
			colour = "blue";
			rank = "com";
			wear = "weathered";
		};
		class RM_U_rsi_sailor_blue_com1_noc
		{
			model = "rm_camisaccio";
			navy = "rsi";
			colour = "blue";
			rank = "com1_noc";
			wear = "typical";
		};
		class RM_U_rsi_sailor_blue_com1_noc_w
		{
			model = "rm_camisaccio";
			navy = "rsi";
			colour = "blue";
			rank = "com1_noc";
			wear = "weathered";
		};
		class RM_U_rsi_sailor_blue_com1_seg
		{
			model = "rm_camisaccio";
			navy = "rsi";
			colour = "blue";
			rank = "com1_seg";
			wear = "typical";
		};
		class RM_U_rsi_sailor_blue_com1_seg_w
		{
			model = "rm_camisaccio";
			navy = "rsi";
			colour = "blue";
			rank = "com1_seg";
			wear = "weathered";
		};
		class RM_U_rsi_sailor_blue_sc_noc
		{
			model = "rm_camisaccio";
			navy = "rsi";
			colour = "blue";
			rank = "sc_noc";
			wear = "typical";
		};
		class RM_U_rsi_sailor_blue_sc_noc_w
		{
			model = "rm_camisaccio";
			navy = "rsi";
			colour = "blue";
			rank = "sc_noc";
			wear = "weathered";
		};
		class RM_U_rsi_sailor_blue_sc_can
		{
			model = "rm_camisaccio";
			navy = "rsi";
			colour = "blue";
			rank = "sc_can";
			wear = "typical";
		};
		class RM_U_rsi_sailor_blue_sc_can_w
		{
			model = "rm_camisaccio";
			navy = "rsi";
			colour = "blue";
			rank = "sc_can";
			wear = "weathered";
		};
		class RM_U_rsi_sailor_blue_sc_sil
		{
			model = "rm_camisaccio";
			navy = "rsi";
			colour = "blue";
			rank = "sc_sil";
			wear = "typical";
		};
		class RM_U_rsi_sailor_blue_sc_sil_w
		{
			model = "rm_camisaccio";
			navy = "rsi";
			colour = "blue";
			rank = "sc_sil";
			wear = "weathered";
		};
		class RM_U_rsi_sailor_blue_sc_mot
		{
			model = "rm_camisaccio";
			navy = "rsi";
			colour = "blue";
			rank = "sc_mot";
			wear = "typical";
		};
		class RM_U_rsi_sailor_blue_sc_mot_w
		{
			model = "rm_camisaccio";
			navy = "rsi";
			colour = "blue";
			rank = "sc_mot";
			wear = "weathered";
		};
		class RM_U_rsi_sailor_blue_sc_rad
		{
			model = "rm_camisaccio";
			navy = "rsi";
			colour = "blue";
			rank = "sc_rad";
			wear = "typical";
		};
		class RM_U_rsi_sailor_blue_sc_rad_w
		{
			model = "rm_camisaccio";
			navy = "rsi";
			colour = "blue";
			rank = "sc_rad";
			wear = "weathered";
		};
		class RM_U_rsi_sailor_blue_sc_inf
		{
			model = "rm_camisaccio";
			navy = "rsi";
			colour = "blue";
			rank = "sc_inf";
			wear = "typical";
		};
		class RM_U_rsi_sailor_blue_sc_inf_w
		{
			model = "rm_camisaccio";
			navy = "rsi";
			colour = "blue";
			rank = "sc_inf";
			wear = "weathered";
		};
		class RM_U_rsi_officer_blue_gm
		{
			model = "rm_giubba";
			navy = "rsi";
			colour = "blue";
			rank = "gm";
		};
		class RM_U_rsi_officer_blue_stv
		{
			model = "rm_giubba";
			navy = "rsi";
			colour = "blue";
			rank = "stv";
		};
		class RM_U_rsi_officer_blue_tv
		{
			model = "rm_giubba";
			navy = "rsi";
			colour = "blue";
			rank = "tv";
		};
		class RM_U_rsi_officer_blue_cc
		{
			model = "rm_giubba";
			navy = "rsi";
			colour = "blue";
			rank = "cc";
		};
		class RM_U_rsi_officer_blue_sgt_noc
		{
			model = "rm_giubba";
			navy = "rsi";
			colour = "blue";
			rank = "sgt_noc";
		};
		class RM_U_rsi_officer_blue_sgt_mot
		{
			model = "rm_giubba";
			navy = "rsi";
			colour = "blue";
			rank = "sgt_mot";
		};
		class RM_U_rsi_officer_blue_sc2_noc
		{
			model = "rm_giubba";
			navy = "rsi";
			colour = "blue";
			rank = "sc2_noc";
		};
		class RM_U_rsi_officer_blue_sc2_can
		{
			model = "rm_giubba";
			navy = "rsi";
			colour = "blue";
			rank = "sc2_can";
		};
		class RM_U_rsi_officer_blue_capo1
		{
			model = "rm_giubba";
			navy = "rsi";
			colour = "blue";
			rank = "capo1";
		};
		class RM_U_rsi_officer_blue_capo2
		{
			model = "rm_giubba";
			navy = "rsi";
			colour = "blue";
			rank = "capo2";
		};
		class RM_U_rsi_officer_blue_capo3
		{
			model = "rm_giubba";
			navy = "rsi";
			colour = "blue";
			rank = "capo3";
		};
		class RM_U_rsi_sailor_white
		{
			model = "rm_camisaccio";
			navy = "rsi";
			colour = "white";
			rank = "com";
			wear = "typical";
		};
		class RM_U_rsi_sailor_white_sc_can
		{
			model = "rm_camisaccio";
			navy = "rsi";
			colour = "white";
			rank = "sc_can";
			wear = "typical";
		};
		class RM_U_rsi_sailor_white_sc_mot
		{
			model = "rm_camisaccio";
			navy = "rsi";
			colour = "white";
			rank = "sc_mot";
			wear = "typical";
		};
		class RM_U_rsi_officer_white_gm
		{
			model = "rm_giubba";
			navy = "rsi";
			colour = "white";
			rank = "gm";
		};
		class RM_U_rsi_officer_white_stv
		{
			model = "rm_giubba";
			navy = "rsi";
			colour = "white";
			rank = "stv";
		};
		class RM_U_rsi_officer_white_tv
		{
			model = "rm_giubba";
			navy = "rsi";
			colour = "white";
			rank = "tv";
		};
		class RM_U_rsi_officer_white_sgt_mot
		{
			model = "rm_giubba";
			navy = "rsi";
			colour = "white";
			rank = "sgt_mot";
		};
		class RM_U_rsi_officer_white_sc2_noc
		{
			model = "rm_giubba";
			navy = "rsi";
			colour = "white";
			rank = "sc2_noc";
		};
		class RM_U_rsi_officer_white_sc2_can
		{
			model = "rm_giubba";
			navy = "rsi";
			colour = "white";
			rank = "sc2_can";
		};
		class RM_U_rsi_officer_white_capo2
		{
			model = "rm_giubba";
			navy = "rsi";
			colour = "white";
			rank = "capo2";
		};
		class RM_U_fatigue
		{
			model = "rm_fatica";
			pattern = "stand";
			wear = "base";
		};
		class RM_U_fatigue_deck
		{
			model = "rm_fatica";
			pattern = "stand";
			wear = "deck";
		};
		class RM_U_fatigue_gun
		{
			model = "rm_fatica";
			pattern = "stand";
			wear = "gun";
		};
		class RM_U_fatigue_engine
		{
			model = "rm_fatica";
			pattern = "stand";
			wear = "engine";
		};
		class RM_U_fatigue_grey
		{
			model = "rm_fatica";
			pattern = "grey";
			wear = "base";
		};
		class RM_U_fatigue_grey_deck
		{
			model = "rm_fatica";
			pattern = "grey";
			wear = "deck";
		};
		class RM_U_fatigue_grey_gun
		{
			model = "rm_fatica";
			pattern = "grey";
			wear = "gun";
		};
		class RM_U_fatigue_grey_engine
		{
			model = "rm_fatica";
			pattern = "grey";
			wear = "engine";
		};
		class RM_U_overall_grey
		{
			model = "rm_fatica";
			pattern = "overall";
			wear = "base";
		};
		class RM_U_overall_grey_engine
		{
			model = "rm_fatica";
			pattern = "overall";
			wear = "engine";
		};
		class RM_U_sm_blouse_gv
		{
			model = "rm_sanmarco";
			dress = "blouse_gv";
		};
		class RM_U_sm_blouse_gv_sc
		{
			model = "rm_sanmarco";
			dress = "blouse_gv_sc";
		};
		class RM_U_sm_blouse_khaki
		{
			model = "rm_sanmarco";
			dress = "blouse_khaki";
		};
		class RM_U_sm_sahariana_stv
		{
			model = "rm_sanmarco";
			dress = "sahariana_stv";
		};
		class RM_U_sm_sahariana_tv
		{
			model = "rm_sanmarco";
			dress = "sahariana_tv";
		};
		class RM_U_sm_officer_gv_tv
		{
			model = "rm_sanmarco";
			dress = "officer_gv_tv";
		};
		class RM_U_sm_officer_gv_cc
		{
			model = "rm_sanmarco";
			dress = "officer_gv_cc";
		};
		class RM_U_sbarco_blue
		{
			model = "rm_speciale";
			kind = "sbarco_blue";
		};
		class RM_U_sbarco_blue_sc
		{
			model = "rm_speciale";
			kind = "sbarco_blue_sc";
		};
		class RM_U_sbarco_white
		{
			model = "rm_speciale";
			kind = "sbarco_white";
		};
		class RM_U_col_khaki
		{
			model = "rm_speciale";
			kind = "col_khaki";
		};
		class RM_U_col_sahariana_tv
		{
			model = "rm_speciale";
			kind = "col_sahariana_tv";
		};
		class RM_U_col_sahariana_stv
		{
			model = "rm_speciale";
			kind = "col_sahariana_stv";
		};
		class RM_U_col_sahariana_capo
		{
			model = "rm_speciale";
			kind = "col_sahariana_capo";
		};
		class RM_U_col_sahariana_tv_sh
		{
			model = "rm_speciale";
			kind = "col_sahariana_tv_sh";
		};
		class RM_U_col_sahariana_stv_sh
		{
			model = "rm_speciale";
			kind = "col_sahariana_stv_sh";
		};
		class RM_U_col_sahariana_capo_sh
		{
			model = "rm_speciale";
			kind = "col_sahariana_capo_sh";
		};
		class RM_U_cerata
		{
			model = "rm_speciale";
			kind = "cerata";
		};
		class RM_U_cappotto
		{
			model = "rm_speciale";
			kind = "cappotto";
		};
		class RM_U_maglione
		{
			model = "rm_speciale";
			kind = "maglione";
		};
		class RM_U_belloni_slc
		{
			model = "rm_belloni";
			type = "slc";
		};
		class RM_U_belloni_gamma
		{
			model = "rm_belloni";
			type = "gamma";
		};
		class RM_U_belloni_gamma_fins
		{
			model = "rm_belloni";
			type = "gamma_fins";
		};
		class RM_U_rsi_decima
		{
			model = "rm_decima";
			top = "shirt";
		};
		class RM_U_rsi_decima_sweater
		{
			model = "rm_decima";
			top = "sweater";
		};
		class RM_H_sailor_cap_blue
		{
			model = "rm_berretto_marinaio";
			navy = "rm";
			colour = "blue";
		};
		class RM_H_peaked_cap_blue_gm
		{
			model = "rm_berretto_rigido";
			navy = "rm";
			colour = "blue";
			rank = "gm";
		};
		class RM_H_peaked_cap_blue_stv
		{
			model = "rm_berretto_rigido";
			navy = "rm";
			colour = "blue";
			rank = "stv";
		};
		class RM_H_peaked_cap_blue_tv
		{
			model = "rm_berretto_rigido";
			navy = "rm";
			colour = "blue";
			rank = "tv";
		};
		class RM_H_peaked_cap_blue_cc
		{
			model = "rm_berretto_rigido";
			navy = "rm";
			colour = "blue";
			rank = "cc";
		};
		class RM_H_peaked_cap_blue_capo
		{
			model = "rm_berretto_rigido";
			navy = "rm";
			colour = "blue";
			rank = "capo";
		};
		class RM_H_peaked_cap_blue_none
		{
			model = "rm_berretto_rigido";
			navy = "rm";
			colour = "blue";
			rank = "none";
		};
		class RM_H_sailor_cap_white
		{
			model = "rm_berretto_marinaio";
			navy = "rm";
			colour = "white";
		};
		class RM_H_peaked_cap_white_gm
		{
			model = "rm_berretto_rigido";
			navy = "rm";
			colour = "white";
			rank = "gm";
		};
		class RM_H_peaked_cap_white_stv
		{
			model = "rm_berretto_rigido";
			navy = "rm";
			colour = "white";
			rank = "stv";
		};
		class RM_H_peaked_cap_white_tv
		{
			model = "rm_berretto_rigido";
			navy = "rm";
			colour = "white";
			rank = "tv";
		};
		class RM_H_peaked_cap_white_cc
		{
			model = "rm_berretto_rigido";
			navy = "rm";
			colour = "white";
			rank = "cc";
		};
		class RM_H_peaked_cap_white_capo
		{
			model = "rm_berretto_rigido";
			navy = "rm";
			colour = "white";
			rank = "capo";
		};
		class RM_H_peaked_cap_white_none
		{
			model = "rm_berretto_rigido";
			navy = "rm";
			colour = "white";
			rank = "none";
		};
		class RM_H_rsi_sailor_cap_blue
		{
			model = "rm_berretto_marinaio";
			navy = "rsi";
			colour = "blue";
		};
		class RM_H_rsi_peaked_cap_blue_gm
		{
			model = "rm_berretto_rigido";
			navy = "rsi";
			colour = "blue";
			rank = "gm";
		};
		class RM_H_rsi_peaked_cap_blue_stv
		{
			model = "rm_berretto_rigido";
			navy = "rsi";
			colour = "blue";
			rank = "stv";
		};
		class RM_H_rsi_peaked_cap_blue_tv
		{
			model = "rm_berretto_rigido";
			navy = "rsi";
			colour = "blue";
			rank = "tv";
		};
		class RM_H_rsi_peaked_cap_blue_cc
		{
			model = "rm_berretto_rigido";
			navy = "rsi";
			colour = "blue";
			rank = "cc";
		};
		class RM_H_rsi_peaked_cap_blue_capo
		{
			model = "rm_berretto_rigido";
			navy = "rsi";
			colour = "blue";
			rank = "capo";
		};
		class RM_H_rsi_peaked_cap_blue_none
		{
			model = "rm_berretto_rigido";
			navy = "rsi";
			colour = "blue";
			rank = "none";
		};
		class RM_H_rsi_sailor_cap_white
		{
			model = "rm_berretto_marinaio";
			navy = "rsi";
			colour = "white";
		};
		class RM_H_rsi_peaked_cap_white_gm
		{
			model = "rm_berretto_rigido";
			navy = "rsi";
			colour = "white";
			rank = "gm";
		};
		class RM_H_rsi_peaked_cap_white_stv
		{
			model = "rm_berretto_rigido";
			navy = "rsi";
			colour = "white";
			rank = "stv";
		};
		class RM_H_rsi_peaked_cap_white_tv
		{
			model = "rm_berretto_rigido";
			navy = "rsi";
			colour = "white";
			rank = "tv";
		};
		class RM_H_rsi_peaked_cap_white_cc
		{
			model = "rm_berretto_rigido";
			navy = "rsi";
			colour = "white";
			rank = "cc";
		};
		class RM_H_rsi_peaked_cap_white_capo
		{
			model = "rm_berretto_rigido";
			navy = "rsi";
			colour = "white";
			rank = "capo";
		};
		class RM_H_rsi_peaked_cap_white_none
		{
			model = "rm_berretto_rigido";
			navy = "rsi";
			colour = "white";
			rank = "none";
		};
		class RM_H_peaked_cap_khaki_stv
		{
			model = "rm_berretto_rigido";
			navy = "rm";
			colour = "khaki";
			rank = "stv";
		};
		class RM_H_peaked_cap_khaki_tv
		{
			model = "rm_berretto_rigido";
			navy = "rm";
			colour = "khaki";
			rank = "tv";
		};
		class RM_H_peaked_cap_khaki_capo
		{
			model = "rm_berretto_rigido";
			navy = "rm";
			colour = "khaki";
			rank = "capo";
		};
		class RM_H_tela_white
		{
			model = "rm_cappello";
			type = "tela_white";
		};
		class RM_H_tela_grey
		{
			model = "rm_cappello";
			type = "tela_grey";
		};
		class RM_H_cerata_hat
		{
			model = "rm_cappello";
			type = "cerata_hat";
		};
		class RM_H_sm_beret_gv
		{
			model = "rm_basco";
			type = "sm_beret_gv";
		};
		class RM_H_sailor_cap_grey
		{
			model = "rm_berretto_marinaio";
			navy = "rm";
			colour = "grey";
		};
		class RM_H_beret_grey
		{
			model = "rm_basco";
			type = "beret_grey";
		};
		class RM_H_beret_blue
		{
			model = "rm_basco";
			type = "beret_blue";
		};
		class RM_H_rsi_beret_blue
		{
			model = "rm_basco";
			type = "rsi_beret_blue";
		};
		class RM_H_rsi_beret_grey
		{
			model = "rm_basco";
			type = "rsi_beret_grey";
		};
		class RM_H_m33_blue
		{
			model = "rm_m33";
			badge = "rm_m33_blue";
		};
		class RM_H_m33_anchor
		{
			model = "rm_m33";
			badge = "rm_m33_anchor";
		};
		class RM_H_rsi_m33_anchor
		{
			model = "rm_m33";
			badge = "rsi_m33_anchor";
		};
		class RM_V_lifejacket
		{
			model = "rm_salvagente";
			gear = "none";
		};
		class RM_V_lifejacket_holster
		{
			model = "rm_salvagente";
			gear = "holster";
		};
		class RM_V_lifejacket_pouches
		{
			model = "rm_salvagente";
			gear = "pouches";
		};
		class RM_V_lifejacket_smg
		{
			model = "rm_salvagente";
			gear = "smg";
		};
		class RM_V_belt_holster
		{
			model = "rm_cinturone";
			gear = "holster";
		};
		class RM_V_belt_pouches
		{
			model = "rm_cinturone";
			gear = "pouches";
		};
		class RM_V_belt_smg
		{
			model = "rm_cinturone";
			gear = "smg";
		};
		class RM_V_kapok
		{
			model = "rm_salvagente";
			gear = "kapok";
		};
		class RM_V_belt_medic
		{
			model = "rm_cinturone";
			gear = "medic";
		};
	};
};
