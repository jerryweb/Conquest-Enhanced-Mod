(define "spawn_waypoint_poles_x4"
	{spawn "ai_waypoint_pole" random_position 6000 constrain_after_dir scale 4.0}
	{spawn "ai_waypoint_pole" random_position 6000 constrain_after_dir scale 4.0}
	{spawn "ai_waypoint_pole" random_position 6000 constrain_after_dir scale 4.0}
	{spawn "ai_waypoint_pole" random_position 6000 constrain_after_dir scale 4.0}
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
		{if terrain_fx "ice"
			{spawn %object random_position 500 random_orientation constrain_after_dir {tex_mod "win"}}  
		else terrain_fx "snow"
			{spawn %object random_position 500 random_orientation constrain_after_dir {tex_mod "win"}}
		else terrain_fx "deep_water"
			;// don't spawn
		else
			{spawn %object random_position 500 random_orientation constrain_after_dir}
		}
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
		("spawn_object_for_defense" object("hedgehog"))
		("spawn_object_for_defense" object("hedgehog"))
		("spawn_object_for_defense" object("hedgehog"))
		("spawn_object_for_defense" object("hedgehog"))
		("spawn_object_for_defense" object("hedgehog"))
		("spawn_object_for_defense" object("hedgehog"))
		("spawn_object_for_defense" object("hedgehog"))
		("spawn_object_for_defense" object("hedgehog"))
		("spawn_object_for_defense" object("hedgehog"))
		("spawn_object_for_defense" object("hedgehog"))
		("spawn_object_for_defense" object("hedgehog"))
		("spawn_object_for_defense" object("hedgehog"))
		("spawn_object_for_defense" object("hedgehog"))
		("spawn_object_for_defense" object("hedgehog"))
		("spawn_object_for_defense" object("hedgehog"))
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

   {on "spawn_ce_tractor_mp" 
		{spawn "ce_tractor_mp" random_position 20 random_orientation constrain_after_dir}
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