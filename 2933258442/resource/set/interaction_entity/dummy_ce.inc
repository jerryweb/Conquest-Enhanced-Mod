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