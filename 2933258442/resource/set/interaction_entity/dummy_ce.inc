(define "spawn_waypoint_poles_x4"
	{spawn "ai_waypoint_pole" random_position 6000 constrain_after_dir scale 4.0}
	{spawn "ai_waypoint_pole" random_position 6000 constrain_after_dir scale 4.0}
	{spawn "ai_waypoint_pole" random_position 6000 constrain_after_dir scale 4.0}
	{spawn "ai_waypoint_pole" random_position 6000 constrain_after_dir scale 4.0}
)
(define "spawn_winter_tex" ;// winter texture on ice/snow; use inside a {spawn ...} body
	{if terrain_fx "ice"
		{tex_mod "win"}
	else terrain_fx "snow"
		{tex_mod "win"}
	}
)
(define "spawn_abandoned_tags" ;// marks an abandoned event vehicle; keeps recrew blocked
	{tags add "abandoned_veh_obj"}
	{if not tagged "_no_recrew"
		{tags add "_no_recrew"}
	}
)
(define "spawn_on_land" ;// parms: object, radius. Skips deep water. Winter texture on ice/snow.
	;{if terrain_fx "deep_water"
	;	;// don't spawn
	;else
		{spawn %object random_position %radius random_orientation constrain_after_dir ("spawn_winter_tex")
		}
	;}
)

{"flag"
	{on spawn
		{delay 3
			(mod "mp"
				("spawn_waypoint_poles_x4")
				("spawn_waypoint_poles_x4")
				("spawn_waypoint_poles_x4")
				("spawn_waypoint_poles_x4")
			)   
		}
   }

   {on "spawn_green_pointer_for_prep"
		{spawn "pointer_green"
			{tags add "convoy_route_prep_pointer"}
		}
	}

	{on "spawn_green_pointer_for_convoy"
		{spawn "pointer_green"
			{tags add "convoy_route_pointer"}
		}
	}
}

{"mine_sign"
	{on "identify_sign"
		{spawn "pointer_watchout" "basis" x
			{delay 10
				{delete}
			}
		}
	}
}

{"waypoint_graph_key"
	{on spawn
		{tags add "waypoint_graph_present"}
	}
}

{"ai_waypoint_pole"
	{on spawn
		{tags add "drop_zone"}
	}

	(define "spawn_object_for_defense"
		("spawn_on_land" object(%object) radius(500))
	)
	(define "spawn_abandoned_veh"
		;{if terrain_fx "deep_water"
		;	;// don't spawn
		;else
			{spawn %object random_position 20 random_orientation constrain_after_dir ("spawn_winter_tex")
				("spawn_abandoned_tags")
			}
		;}
	)
	(define "spawn_hedgehogs_x5"
		("spawn_object_for_defense" object("hedgehog"))
		("spawn_object_for_defense" object("hedgehog"))
		("spawn_object_for_defense" object("hedgehog"))
		("spawn_object_for_defense" object("hedgehog"))
		("spawn_object_for_defense" object("hedgehog"))
	)

	{on "spawn_hedgehogs"
		{start_sound "vehicle/deploy/foxhole"}
		{spawn "building_smoke" "fx_dirt01"}
		{spawn "building_smoke" "fx_dirt02"}
		{spawn "building_smoke" "fx_dirt03"}
		{spawn "building_smoke" "fx_dirt04"}
		{spawn "building_smoke" "fx_dirt05"}
		{link_sound "trench_deploy" "vehicle/deploy/trench/"}
		{play_sound "trench_deploy"}
		("spawn_hedgehogs_x5")
		("spawn_hedgehogs_x5")
		("spawn_hedgehogs_x5")
	}

	{on "spawn_green_pointer_for_prep"
		{spawn "pointer_green"
			{tags add "convoy_route_prep_pointer"}
		}
	}

	{on "spawn_green_pointer_for_convoy"
		{spawn "pointer_green"
			{tags add "convoy_route_pointer"}
		}
	}

	{on "spawn_abandoned_veh_for_event"
		{if tagged "eng"
   		{if rand 0.33
				("spawn_abandoned_veh" object("bedford_qld_art_ammo"))
			else rand 0.33
				("spawn_abandoned_veh" object("ammo_trailer_eng"))
			else rand 0.33
				("spawn_abandoned_veh" object("bedford_oyc_fuel"))
			else 
				("spawn_abandoned_veh" object("bedford_qld_engineer"))
   		}
   	else tagged "usa"
   		{if rand 0.33
				("spawn_abandoned_veh" object("ammo_trailer_usa"))
			else rand 0.33
				("spawn_abandoned_veh" object("cckw_art_ammo"))
			else rand 0.33
				("spawn_abandoned_veh" object("cckw_fuel"))
			else 
				("spawn_abandoned_veh" object("cckw_engineer_late"))
   		}
   	else tagged "ger"
   		{if rand 0.33
				("spawn_abandoned_veh" object("sdah_57_1"))
			else rand 0.33
				("spawn_abandoned_veh" object("opel_maultier"))
			else rand 0.33
				("spawn_abandoned_veh" object("blitz3_6_fuel"))
			else 
				("spawn_abandoned_veh" object("blitz3_6_engineering"))
   		}
   	else tagged "fin"
   		{if rand 0.33
				("spawn_abandoned_veh" object("ford_v3000_ammo"))
			else rand 0.33
				("spawn_abandoned_veh" object("ford_v3000_fuel"))
			else 
				("spawn_abandoned_veh" object("ford_v3000_eng"))
   		}
   	else
   		{if rand 0.33
				("spawn_abandoned_veh" object("ap_2"))
			else rand 0.33
				("spawn_abandoned_veh" object("gaz_aaa_supply"))
			else rand 0.33
				("spawn_abandoned_veh" object("gaz_fuel"))
			else 
				("spawn_abandoned_veh" object("zis5eng"))
   		}
   	}
	}
}

{"map_point_conquest"
	{on spawn
		{delay 1
			(mod "mp"
				{spawn "ai_waypoint_pole" 
					{tags add "spawn_anchor"}
				}
			)   
		}
   }

	(define "spawn_ce_tractor_pair"
		{if rand 0.5
			("spawn_on_land" object(%mp) radius(20))
		else
			("spawn_on_land" object(%sp) radius(20))
		}
	)
   {on "spawn_ce_tractor" 
   	{if tagged "eng"
   		("spawn_ce_tractor_pair" mp("ce_tractor_mp_eng") sp("ce_tractor_sp_eng"))
   	else tagged "usa"
   		("spawn_ce_tractor_pair" mp("ce_tractor_mp_usa") sp("ce_tractor_sp_usa"))
   	else tagged "ger"
   		("spawn_ce_tractor_pair" mp("ce_tractor_mp_ger") sp("ce_tractor_sp_ger"))
   	else tagged "rus"
   		("spawn_ce_tractor_pair" mp("ce_tractor_mp_rus") sp("ce_tractor_sp_rus"))
   	else tagged "fin"
   		("spawn_ce_tractor_pair" mp("ce_tractor_mp_fin") sp("ce_tractor_sp_fin"))
   	}
	}
}

{"hedgehog_service"
     {on spawn
        {tags add "player_hedgehog"}
    }
    {on "set_dynamite"
    	{spawn "satchel_charge_rus" random_position 30
    		{delay 0.5
    			{call "onThrow"}
    			{delay 8
    				{call "explosion"}
    			}
    		}
    	}
    	{tags add "dynamite_set"}
    }
}

;============== PLAYER SERVICE =============
{"hedgehog_service"
	  {on spawn
	     {tags add "player_hedgehog"}
	 }
	 {on "set_dynamite"
	 	{spawn "satchel_charge_rus" random_position 30
	 		{delay 0.5
	 			{call "onThrow"}
	 			{delay 8
	 				{call "explosion"}
	 			}
	 		}
	 	}
	 	{tags add "dynamite_set"}
	 }
}

{"howitzer_pit_emplacement"
	{on spawn
		{delay 1.1
			{spawn "trench_dirt_mortar_engineer" "fx_invers" x}
		}
	}
}

{"ai_support"
	{on spawn
      {tags add "ai_support_callin"}
   }
}

{"pointer_attack"
	{on spawn
		{delay 15
			{hide 5}
		}
	}
}

{"pointer_defend"
	{on spawn
		{delay 15
			{hide 5}
		}
	}
}

; ================= Buyable buildables =================

(define "spawn_heavy_emplacement"
	{"%dummy"
		{on spawn
			{delay 0.2
				{spawn "%target" "enumerator_logo1" x}
				{delete}
			}
		}
	}
)

("spawn_heavy_emplacement" dummy(heavy_aa_regelbau_flak_ring_88mm_flak36) target(aa_regelbau_flak_ring_88mm_flak36))
("spawn_heavy_emplacement" dummy(heavy_emplacement_50mm_kwk39_platform) target(emplacement_50mm_kwk39_platform))
("spawn_heavy_emplacement" dummy(heavy_emplacement_80mm_sgrw34_rapid) target(emplacement_80mm_sgrw34_rapid))
("spawn_heavy_emplacement" dummy(heavy_emplacement_81mm_m1) target(emplacement_81mm_m1))
("spawn_heavy_emplacement" dummy(heavy_emplacement_82mm_bm37) target(emplacement_82mm_bm37))
("spawn_heavy_emplacement" dummy(heavy_emplacement_152mm_ml20) target(emplacement_152mm_ml20))
("spawn_heavy_emplacement" dummy(heavy_emplacement_155mm_gpf_platform) target(emplacement_155mm_gpf_platform))
("spawn_heavy_emplacement" dummy(heavy_emplacement_155mm_gpf_us) target(emplacement_155mm_gpf_us))
("spawn_heavy_emplacement" dummy(heavy_emplacement_305mm_mb_2_12) target(emplacement_305mm_mb_2_12))
("spawn_heavy_emplacement" dummy(heavy_flak_ring_88mm_flak36) target(flak_ring_88mm_flak36))
("spawn_heavy_emplacement" dummy(heavy_m1917_30cal_emplacement) target(m1917_30cal_emplacement))
("spawn_heavy_emplacement" dummy(heavy_maxim_emplacement) target(maxim_emplacement))
("spawn_heavy_emplacement" dummy(heavy_maxim_x4_emplacement) target(maxim_x4_emplacement))
("spawn_heavy_emplacement" dummy(heavy_50cal_quad_m45_emplacement) target(50cal_quad_m45_emplacement))
("spawn_heavy_emplacement" dummy(heavy_mg42_lafette_emplacement) target(mg42_lafette_emplacement))
("spawn_heavy_emplacement" dummy(heavy_mgun_ring_emplacement) target(mgun_ring_emplacement))
("spawn_heavy_emplacement" dummy(heavy_regel_bau_pak_75mm_pak40) target(regel_bau_pak_75mm_pak40))
("spawn_heavy_emplacement" dummy(heavy_regel_bau_76mm_m5_m1) target(regel_bau_76mm_m5_m1))
("spawn_heavy_emplacement" dummy(heavy_regel_bau_76mm_zis3) target(regel_bau_76mm_zis3))
("spawn_heavy_emplacement" dummy(heavy_sandbag_bunker_dummy_50cal) target(sandbag_bunker_dummy_50cal))
("spawn_heavy_emplacement" dummy(heavy_sandbag_bunker_m2_50cal_tripod) target(sandbag_bunker_m2_50cal_tripod))
("spawn_heavy_emplacement" dummy(heavy_sandbag_bunker_sg43_stand) target(sandbag_bunker_sg43_stand))
("spawn_heavy_emplacement" dummy(heavy_sandbag_bunker_ds39_stand) target(sandbag_bunker_ds39_stand))
("spawn_heavy_emplacement" dummy(heavy_sandbag_bunker_hmg42) target(sandbag_bunker_hmg42))
("spawn_heavy_emplacement" dummy(heavy_supply_crate_build) target(supply_crate_build))
("spawn_heavy_emplacement" dummy(heavy_240mm_type_45) target(240mm_type_45))
("spawn_heavy_emplacement" dummy(heavy_200mm_type_3) target(200mm_type_3))

{"trench_logs_straight_illusion"
	{on spawn
		{delay 0.1
			{spawn "trench_logs_straight" "basic" x}
			{delete}
		}
	}
}
{"trench_engineer_illusion"
	{on spawn
		{delay 0.1
			{spawn "trench_engineer" "basic" x}
			{delete}
		}
	}
}

{"heavyy_mg_type1"
	{on spawn
		{delay 0.1
			{spawn "heavy_mgg_type1" "enumerator_logo1" x}
			{delete}
		}
	}
}

{"heavyy_200mm_type_4"
	{on spawn
		{delay 0.1
			{spawn "heavy_200mm_type_4" "enumerator_logo1" x}
			{delete}
		}
	}
}

{"heavyy_75mm_type_88"
	{on spawn
		{delay 0.1
			{spawn "heavy_75mm_type_88" "enumerator_logo1" x}
			{delete}
		}
	}
}

{"heavyy_57mm_type_2"
	{on spawn
		{delay 0.1
			{spawn "heavy_57mm_type_2" "enumerator_logo1" x}
			{delete}
		}
	}
}

{"200mm_type_3"
	{on spawn
		{delay 1.5
            {able "select" 1}
        }
	}
}

{"heavy_200mm_type_4"
	{on spawn
		{delay 1.5
            {able "select" 1}
        }
	}
}

; ================= Flamethrowers =================

{"fx_piece_flame 40"			;// causes flamer thrower fuel to burn up after delay (disables far shooting)
	{on "delete_time" overload
		{delay 2.4 ;// Delay until the engine calls for the fire entities to evaporate.
			{call "end"}
		}
	}
	{on "fire_radius" overload
		{fire radius 1 time 1.4 heating 0.65 follow}
	}
}

;// Vehicle Flamethrowers
{"fx_piece_flame 45"			;// causes flamer thrower fuel to burn up after delay (disables far shooting)
	{on "delete_time" overload
		{delay 2.2
			{call "end"}
		}
	}
	{on "fire_radius" overload
		{fire radius 1.2 time 1.2 heating 0.75 follow}
	}
}

{"fx_piece_flame 55"			;// causes flamer thrower fuel to burn up after delay (disables far shooting)
	{on "delete_time" overload
		{delay 2.425
			{call "end"}
		}
	}
	{on "fire_radius" overload
		{fire radius 1.2 time 1.425 heating 0.75 follow}
	}
}

{"fx_piece_flame 60"
	{on "delete_time" overload
		{delay 2.9
			{call "end"}
		}
	}
	{on "fire_radius" overload
		{fire radius 1.2 time 1.5 heating 0.75 follow}
	}

	; optional: also override how the views are spawned for this variant
	{on spawn overload
		{volumes "body" disable contact}
		{gravity 1}
		{call "delete_time"}

		{delay 0
			;{add_view "fire_flame_thrower_fly" "fire1" "root"}
			{view start "fire1"}
		}
		{delay 0.1
			{volumes "body" enable contact}
			{call "fire_radius"}
		}
		{delay 0.20 0.05 ;// delay until the particle animation kicks in, offset by a variable frame of time. 
			{add_view "fire_flame_thrower_fly4" "fire2" "root"}
			{view start "fire2"}
		}
		{delay 0.7 0.05 ;// along with the obove, used to fix the "vanishing flames
			{add_view "fire_flame_thrower_fly4_1" "fire3" "root"}
			{view start "fire3"}
			{view stop "fire2"}
		}
	}
}

{"fx_piece_flame 80"			;// causes flamer thrower fuel to burn up after delay (disables far shooting)
	{on "delete_time" overload
		{delay 3.2
			{call "end"}
		}
	}
	{on "fire_radius" overload
		{fire radius 1.2 time 1.8 heating 0.75 follow}
	}

		; optional: also override how the views are spawned for this variant
	{on spawn overload
		{volumes "body" disable contact}
		{gravity 1}
		{call "delete_time"}

		{delay 0
			;{add_view "fire_flame_thrower_fly" "fire1" "root"}
			{view start "fire1"}
		}
		{delay 0.1
			{volumes "body" enable contact}
			{call "fire_radius"}
		}
		{delay 0.20 0.05
			{add_view "fire_flame_thrower_fly4" "fire2" "root"}
			{view start "fire2"}
		}
		{delay 0.7 0.05
			{add_view "fire_flame_thrower_fly4_1" "fire3" "root"}
			{view start "fire3"}
			{view stop "fire2"}
		}
	}
}
