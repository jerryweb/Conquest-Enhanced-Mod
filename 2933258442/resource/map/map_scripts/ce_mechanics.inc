; File created by Hawka
;==========================================================================================================
; ============= RADIO EVENT SCRIPTS ===================================
			{"conquest_enhanced_mechanics/radio/enable_neutral_and_player_units_on_minimap"
				{condition
					{terms
						{"1.event"
							{id "init_radio_mechanics"}
						}
						{"2.event"
							{id "cut_communications"}
						}
					}
				}
				{actions
					{"delay"
						{time 1}
					}
					{"ables"
						{selector
							{source advanced}
							{ignore_captured_by_user 0}
							{group
								{select
									{tag
										{tag _user}
									}
								}
								{include
									{prop
										{prop vehicle}
									}
									{state
										{state chassis_work}
									}
								}
								{exclude
									{player
										{player "0"}
									}
									{prop
										{prop airborne}
									}
									{broken_components
										{masks
											"body"
										}
									}
									{destroyed_components
										{masks
											"body"
										}
									}
									{destroyed_components
										{masks
											"hull"
										}
									}
									{broken_components
										{masks
											"hull"
										}
									}
									{destroyed_components
										{masks
											"chassis"
										}
									}
									{broken_components
										{masks
											"chassis"
										}
									}
									{state
										{state inactive}
									}
									{state
										{state dead}
									}
									{tag
										{tag not_selectable}
									}
								}
							}
						}
						{add minimap}
					}
					{"delay"
						{time 15}
					}
					{"trigger"
						{name "conquest_enhanced_mechanics/radio/enable_neutral_and_player_units_on_minimap"}
					}
				}
			}
			{"conquest_enhanced_mechanics/radio/radio_init"
				{condition
					{terms
						{"1.cmp_i"
							{var "enable_ce_radio_mechanic$"}
							{op ">"}
							{value 0}
						}
					}
				}
				{actions
					{"delay"
						{time 30}
					}
					{"if"
						{condition
							{type cmp_i}
							{var "enable_ce_cut_communications_mechanic$"}
							{op "=="}
							{value 1}
						}
						{"event"
							{event "cut_communications"}
							{mode set}
							{delay 30}
						}
						{"delay"
							{time 30}
						}
						{"talk"
							{selector
								{ignore_captured_by_user 0}
								{amount 1
								}
								{tag player}
								{type human}
								{state "not dead"}
							}
							{text "mission/multi/radio_event"}
						}
						{"call"
							{function "show_radio_objective"}
						}
					}
					{"delay"
						{time 5}
					}
					{"if"
						{condition
							{type entities}
							{selector
								{source advanced}
								{group
									{select
										{tag
											{tag radio_operator}
										}
									}
									{include
										{state
											{state "operatable inhabited"}
										}
										{state
											{state user_control}
										}
									}
									{exclude
										{state
											{state inactive}
										}
										{state
											{state linked}
										}
									}
								}
								{group
									{select
										{tag
											{tag radio_operator}
										}
									}
									{include
										{prop
											{prop human}
										}
										{state
											{state operatable}
										}
										{state
											{state user_control}
										}
									}
									{exclude
										{state
											{state dead}
										}
										{state
											{state inactive}
										}
										{state
											{state linked}
										}
									}
								}
							}
						}
						{"set_i"
							{var "radio_active$"}
							{op "="}
							{value 1}
						}
					}
					{"delay"
						{time 1}
					}
					{"switch"
						{"case"
							{condition
								{type cmp_i}
								{var "radio_active$"}
								{op ">"}
								{value 0}
							}
							{"timer"
								{time 5}
								{title "mission/multi/enable_radio"}
							}
							{"call"
								{function "complete_radio_objective"}
							}
						}
						{"default"
							{"call"
								{function "alert_radio_down"}
							}
						}
					}
					{"event"
						{event "init_radio_mechanics"}
						{mode set}
						{delay 5}
					}
				}
			}
			{"conquest_enhanced_mechanics/radio/tag_player_radio_operator"
				{condition
					{terms
						{"1.entities"
							{selector
								{source advanced}
								{group
									{include
										{prop
											{prop human}
										}
										{with_item
											{type existance}
											{item "ce_german_radio"}
										}
										{state
											{state operatable}
										}

									}
									{exclude
										{state
											{state dead}
										}
										{tag
											{tag radio_operator}
										}
									}
								}
								{group
									{include
										{prop
											{prop human}
										}
										{with_item
											{type existance}
											{item "ce_usa_radio"}
										}
										{state
											{state operatable}
										}
									}
									{exclude
										{state
											{state dead}
										}
										{tag
											{tag radio_operator}
										}
									}
								}
								{group
									{include
										{prop
											{prop human}
										}
										{with_item
											{type existance}
											{item "ce_eng_radio"}
										}
										{state
											{state operatable}
										}
									}
									{exclude
										{state
											{state dead}
										}
										{tag
											{tag radio_operator}
										}
									}
								}
							}
						}
					}
				}
				{actions
					{"delay"
						{time 1}
					}
					{"entity_state"
						{selector
							{source advanced}
							{group
								{include
									{prop
										{prop human}
									}
									{with_item
										{type existance}
										{item "ce_german_radio"}
									}
									{state
										{state operatable}
									}

								}
								{exclude
									{state
										{state dead}
									}
									{tag
										{tag radio_operator}
									}
								}
							}
							{group
								{include
									{prop
										{prop human}
									}
									{with_item
										{type existance}
										{item "ce_usa_radio"}
									}
									{state
										{state operatable}
									}
								}
								{exclude
									{state
										{state dead}
									}
									{tag
										{tag radio_operator}
									}
								}
							}
							{group
								{include
									{prop
										{prop human}
									}
									{with_item
										{type existance}
										{item "ce_eng_radio"}
									}
									{state
										{state operatable}
									}
								}
								{exclude
									{state
										{state dead}
									}
									{tag
										{tag radio_operator}
									}
								}
							}
						}
						{tag_add radio_operator}
					}
					{"delay"
						{time 1}
					}
					{"effect"
						{selector
							{tag radio_operator}
							{zone "gamezone"}
							{type human}
							{state operatable}
						}
						{effect show_radio_icon}
					}
				}
			}
			{## "conquest_enhanced_mechanics/radio/tag_player_radio_operator_old"
				{condition
					{terms
						{"1.entities"
							{selector
								{source advanced}
								{group
									{select
										{zone
											{zone "gamezone"}
										}
									}
									{include
										{prop
											{prop human}
										}
										{with_item
											{type existance}
											{item "ce_usa_radio"}
										}
										{state
											{state "operatable user_control"}
										}
									}
									{exclude
										{state
											{state inactive}
										}
										{state
											{state linked}
										}
										{state
											{state dead}
										}
										{tag
											{tag radio_operator}
										}
									}
								}
								{group
									{select
										{zone
											{zone "gamezone"}
										}
									}
									{include
										{prop
											{prop human}
										}
										{with_item
											{type existance}
											{item "ce_eng_radio"}
										}
										{state
											{state "operatable user_control"}
										}
									}
									{exclude
										{state
											{state inactive}
										}
										{state
											{state linked}
										}
										{state
											{state dead}
										}
										{tag
											{tag radio_operator}
										}
									}
								}
								{group
									{select
										{zone
											{zone "gamezone"}
										}
									}
									{include
										{prop
											{prop human}
										}
										{with_item
											{type existance}
											{item "ce_german_radio"}
										}
										{state
											{state "operatable user_control"}
										}
									}
									{exclude
										{state
											{state inactive}
										}
										{state
											{state linked}
										}
										{state
											{state dead}
										}
										{tag
											{tag radio_operator}
										}
									}
								}
							}
						}
					}
				}
				{actions
					{"entity_state"
						{selector
							{source advanced}
							{group
								{select
									{zone
										{zone "gamezone"}
									}
								}
								{include
									{prop
										{prop human}
									}
									{with_item
										{type existance}
										{item "ce_usa_radio"}
									}
									{state
										{state "operatable user_control"}
									}
								}
								{exclude
									{state
										{state inactive}
									}
									{state
										{state linked}
									}
									{state
										{state dead}
									}
									{tag
										{tag radio_operator}
									}
								}
							}
							{group
								{select
									{zone
										{zone "gamezone"}
									}
								}
								{include
									{prop
										{prop human}
									}
									{with_item
										{type existance}
										{item "ce_eng_radio"}
									}
									{state
										{state "operatable user_control"}
									}
								}
								{exclude
									{state
										{state inactive}
									}
									{state
										{state linked}
									}
									{state
										{state dead}
									}
									{tag
										{tag radio_operator}
									}
								}
							}
							{group
								{select
									{zone
										{zone "gamezone"}
									}
								}
								{include
									{prop
										{prop human}
									}
									{with_item
										{type existance}
										{item "ce_german_radio"}
									}
									{state
										{state "operatable user_control"}
									}
								}
								{exclude
									{state
										{state inactive}
									}
									{state
										{state linked}
									}
									{state
										{state dead}
									}
									{tag
										{tag radio_operator}
									}
								}
							}
						}
						{tag_add radio_operator}
					}
					{"delay"
						{time 1}
					}
					{"effect"
						{selector
							{tag radio_operator}
							{zone "gamezone"}
							{type human}
							{state operatable}
						}
						{effect show_radio_icon}
					}
					{"delay"
						{time 0.5}
					}
					{"trigger"
						{name "conquest_enhanced_mechanics/radio/tag_player_radio_operator_old"}
					}
				}
			}
			{"conquest_enhanced_mechanics/radio/watch_radio_operators"
				{condition
					{terms
						{"1.event"
							{id "init_radio_mechanics"}
						}
					}
				}
				{actions
					{"switch"
						{"case"
							{condition
								{type entities}
								{selector
									{source advanced}
									{group
										{select
											{tag
												{tag radio_operator}
											}
										}
										{include
											{prop
												{prop vehicle}
											}
											{state
												{state "operatable inhabited"}
											}
											{state
												{state user_control}
											}
										}
										{exclude
											{state
												{state inactive}
											}
											{state
												{state linked}
											}
										}
									}
									{group
										{select
											{tag
												{tag radio_operator}
											}
										}
										{include
											{prop
												{prop human}
											}
											{state
												{state "operatable user_control"}
											}
										}
										{exclude
											{state
												{state dead}
											}
											{state
												{state inactive}
											}
											{state
												{state linked}
											}
										}
									}
								}
							}
							{"if"
								{condition
									{type cmp_i}
									{var "radio_active$"}
									{op "=="}
									{value 0}
								}
								{"set_i"
									{var "radio_active$"}
									{op "="}
									{value 1}
								}
								{"call"
									{function "radio_came_up"}
								}
							}
						}
						{"default"
							{"if"
								{condition
									{type cmp_i}
									{var "radio_active$"}
									{op ">"}
									{value 0}
								}
								{"set_i"
									{var "radio_active$"}
									{op "="}
									{value 0}
								}
								{"call"
									{function "radio_went_down"}
								}
							}
						}
					}
					{"delay"
						{time 2}
					}
					{"if"
						{condition
							{type event}
							{id "cut_communications"}
						}
						{"call"
							{function "set_ai_minimap_ables"}
						}
					}
					{"delay"
						{time 1}
					}
					{"trigger"
						{name "conquest_enhanced_mechanics/radio/watch_radio_operators"}
					}
				}
			}
			{"conquest_enhanced_mechanics/radio/check_player_barrage_request"
				{condition
					{terms
						{"1.entities"
							{selector
								{source advanced}
								{group
									{select
										{tag
											{tag _barrage_requested}
										}
									}
									{exclude
										{tag
											{tag _rejected}
										}
										{tag
											{tag _accepted}
										}
										{state
											{state inactive}
										}
									}
								}
							}
						}
					}
				}
				{actions
					{"delay"
						{time 0.1}
					}
					{"switch"
						{"case"
							{condition
								{type entities}
								{selector
									{source advanced}
									{group
										{select
											{tag
												{tag radio_operator}
											}
										}
										{include
											{prop
												{prop human}
											}
											{state
												{state user_control}
											}
										}
										{exclude
											{state
												{state dead}
											}
											{state
												{state inactive}
											}
											{tag
												{tag _bot}
											}
										}
									}
									{group
										{select
											{tag
												{tag radio_operator}
											}
										}
										{include
											{prop
												{prop vehicle}
											}
											{state
												{state "inhabited user_control"}
											}
										}
										{exclude
											{state
												{state linked}
											}
											{state
												{state inactive}
											}
										}
									}
								}
							}
							{"entity_state"
								{selector
									{tag _barrage_requested}
								}
								{tag_add _accepted}
								{tag_remove _barrage_requested}
							}
						}
						{"default"
							{"entity_state"
								{selector
									{tag _barrage_requested}
								}
								{tag_add _rejected}
								{tag_remove _barrage_requested}
							}
							{"switch"
								{"case"
									{condition
										{type rand}
										{value 0.5}
									}
									{"talk"
										{selector
											{amount 1
											}
											{tag player}
											{type human}
											{state "not dead"}
										}
										{text "mission/multi/player_barrage_support_rejected_1"}
									}
								}
								{"default"
									{"talk"
										{selector
											{amount 1
											}
											{tag player}
											{type human}
											{state "not dead"}
										}
										{text "mission/multi/player_barrage_support_rejected_2"}
									}
								}
							}
						}
					}
					{"delay"
						{time 0.5}
					}
					{"effect"
						{selector
							{source advanced}
							{group
								{select
									{tag
										{tag _accepted}
									}
									{tag
										{tag _rejected}
									}
								}
								{exclude
									{state
										{state inactive}
									}
								}
							}
						}
						{effect verify_radio_present}
					}
					{"delay"
						{time 0.5}
					}
					{"trigger"
						{name "conquest_enhanced_mechanics/radio/check_player_barrage_request"}
					}
				}
			}
			{"conquest_enhanced_mechanics/radio/check_player_air_support_request"
				{condition
					{expression "1 & !2"}
					{terms
						{"1.entities"
							{selector
								{source advanced}
								{group
									{select
										{tag
											{tag air_vehicle}
										}
									}
									{include
										{tag
											{tag "+garrisoned"}
										}
										{tag
											{tag _garrison_off}
										}
										{state
											{state "operatable inhabited"}
										}
										{prop
											{prop airborne}
										}
									}
									{exclude
										{state
											{state user_control}
										}
										{tag
											{tag _bot}
										}
										{state
											{state linked}
										}
										{state
											{state inactive}
										}
										{tag
											{tag _rtb}
										}
										{player
											{player "1"}
										}
									}
								}
							}
						}
						{"2.entities"
							{selector
								{source advanced}
								{group
									{select
										{tag
											{tag radio_operator}
										}
									}
									{include
										{prop
											{prop human}
										}
										{state
											{state user_control}
										}
									}
									{exclude
										{state
											{state dead}
										}
										{state
											{state inactive}
										}
										{tag
											{tag _bot}
										}
									}
								}
								{group
									{select
										{tag
											{tag radio_operator}
										}
									}
									{include
										{prop
											{prop vehicle}
										}
										{state
											{state "inhabited user_control"}
										}
									}
									{exclude
										{state
											{state linked}
										}
										{state
											{state inactive}
										}
									}
								}
							}
						}
					}
				}
				{actions
					{"delay"
						{time 0.1}
					}
					{"switch"
						{"case"
							{condition
								{type rand}
								{value 0.5}
							}
							{"talk"
								{selector
									{source advanced}
									{group
										{select
											{tag
												{tag air_pilot}
											}
										}
										{include
											{prop
												{prop human}
											}
											{state
												{state "operatable linked"}
											}
										}
										{exclude
											{state
												{state user_control}
											}
											{player
												{player "1"}
											}
										}
									}
									{amount 1
									}
								}
								{text "mission/multi/player_air_support_rejected_1"}
							}
						}
						{"default"
							{"talk"
								{selector
									{source advanced}
									{group
										{select
											{tag
												{tag air_pilot}
											}
										}
										{include
											{prop
												{prop human}
											}
											{state
												{state "operatable linked"}
											}
										}
										{exclude
											{player
												{player "1"}
											}
											{state
												{state user_control}
											}
										}
									}
									{amount 1
									}
								}
								{text "mission/multi/player_air_support_rejected_2"}
							}
						}
					}
					{"delay"
						{time 3}
					}
					{"effect"
						{selector
							{source advanced}
							{group
								{select
									{tag
										{tag air_vehicle}
									}
								}
								{include
									{tag
										{tag "+garrisoned"}
									}
									{tag
										{tag _garrison_off}
									}
									{state
										{state "operatable inhabited"}
									}
									{prop
										{prop airborne}
									}
								}
								{exclude
									{state
										{state user_control}
									}
									{tag
										{tag _bot}
									}
									{state
										{state linked}
									}
									{state
										{state inactive}
									}
									{tag
										{tag _rtb}
									}
									{player
										{player "1"}
									}
								}
							}
						}
						{effect reject_support_request}
					}
					{"delay"
						{time 1}
					}
					{"trigger"
						{name "conquest_enhanced_mechanics/radio/check_player_air_support_request"}
					}
				}
			}

; ============= MISC SCRIPTS ===================================
			{"conquest_enhanced_mechanics/delete_empty_ai_emplacements"
				{condition
					{terms
						{"1.entities"
							{selector
								{source advanced}
								{group
									{select
										{zone
											{zone "combat"}
										}
									}
									{include
										{prop
											{prop cannon}
										}
										{player
											{player "0"}
										}
										;{state
										;	{state operatable}
										;}
										;{tag
										;	{tag cmp_def}
										;}
									}
									{exclude
										{state
											{state inhabited}
										}
										{state
											{state linked}
										}
										{state
											{state dead}
										}
										{state
											{state user_control}
										}
									}
								}
							}
						}
						{"2.cmp_i"
							{var "user_is_defender$"}
							{op "=="}
							{value 0}
						}
					}
				}
				{actions
					{## "timer"
						{time 10}
						{title "deleting empty cannons"}
					}
					{"delay"
						{time 10}
					}
					{"delete"
						{selector
							{source advanced}
							{group
								{select
									{zone
										{zone "combat"}
									}
								}
								{include
									{prop
										{prop cannon}
									}
									{player
										{player "0"}
									}
									;{state
									;	{state operatable}
									;}
									;{tag
									;	{tag cmp_def}
									;}
								}
								{exclude
									{state
										{state inhabited}
									}
									{state
										{state linked}
									}
									{state
										{state dead}
									}
									{state
										{state user_control}
									}
								}
							}
						}
					}
				}
			}
			{"conquest_enhanced_mechanics/ai_defenders/spawn_hedgehogs"
				{condition
					{terms
						{"1.cmp_i"
							{var "user_is_defender$"}
							{op "=="}
							{value 0}
						}
						{"2.entities"
							{selector
								{source advanced}
								{group
									{select
										{zone
											{zone "combat"}
										}
									}
									{include
										{prop
											{prop logic_post}
										}
									}
								}
							}
						}
						{"3.event"
							{id "dcg"}
						}
						{"4.cmp_i"
							{var "garrison_end$"}
							{op "=="}
							{value 1}
						}
					}
				}
				{actions
					{"delay"
						{time 2}
					}
					{"switch"
						{"case"
							{condition
								{type cmp_i}
								{var "tier2$"}
								{op "=="}
								{value 1}
							}
							{"effect"
								{selector
									{source advanced}
									{group
										{select
											{zone
												{zone "combat"}
											}
										}
										{include
											{prop
												{prop logic_post}
											}
										}
									}
									{sort
										{type shuffle}
									}
									{amount 20
									}
								}
								{effect spawn_hedgehogs}
							}
						}
						{"default"
							{"effect"
								{selector
									{source advanced}
									{group
										{select
											{zone
												{zone "combat"}
											}
										}
										{include
											{prop
												{prop logic_post}
											}
										}
									}
									{sort
										{type shuffle}
									}
									{amount 8
									}
								}
								{effect spawn_hedgehogs}
							}
						}
					}
				}
			}
			{"conquest_enhanced_mechanics/warning_sabotage"
				{condition
					{expression "!1 & 2 & 3 & (!5 | (4 & 5))"}
					{terms
						{"1.event"
							{id "talk_on"}
						}
						{"3.cmp_i"
							{var "ai_sabotage$"}
							{op "=="}
							{value 1}
						}
						{"2.entities"
							{selector
								{tag sabotage_possible}
							}
						}
						{"4.cmp_i"
							{var "radio_active$"}
							{op "=="}
							{value 1}
						}
						{"5.cmp_i"
							{var "enable_ce_cut_communications_mechanic$"}
							{op "=="}
							{value 1}
						}
					}
				}
				{actions
					{"delay"
						{time 0.1}
					}
					{"event"
						{event "talk_on"}
						{mode set}
						{delay 0}
					}
					{"delay"
						{time 6}
					}
					{"talk"
						{selector
							{source advanced}
							{group
								{select
									{zone
										{zone "gamezone"}
									}
								}
								{include
									{prop
										{prop human}
									}
									{player
										{player "1"}
									}
								}
								{exclude
									{state
										{state user_control}
									}
									{state
										{state dead}
									}
									{state
										{state inactive}
									}
									{tag
										{tag _user_ally}
									}
									{state
										{state linked}
									}
								}
							}
							{amount 1
							}
						}
						{text "mission/multi/ai_sabotage_notify"}
					}
					{"delay"
						{time 8}
					}
					{"talk"
						{selector
							{source advanced}
							{group
								{select
									{zone
										{zone "gamezone"}
									}
									{tag
										{tag player}
									}
								}
								{include
									{prop
										{prop human}
									}
									{state
										{state user_control}
									}
									{state
										{state operatable}
									}
								}
								{exclude
									{state
										{state dead}
									}
									{state
										{state inactive}
									}
								}
							}
							{amount 1
							}
						}
						{text "mission/multi/player_sabotage_notify"}
					}
					{"delay"
						{time 8}
					}
					{"event"
						{event "talk_on"}
						{mode reset}
						{delay 0}
					}
					{"call"
						{function "show_sabotage_objective"}
					}
				}
			}
			{"conquest_enhanced_mechanics/warning_ai_drug_enhancements"
				{condition
					{expression "!1 & 2 & 3"}
					{terms
						{"1.event"
							{id "talk_on"}
						}
						{"2.cmp_i"
							{var "enable_ai_drug_enhancements$"}
							{op "=="}
							{value 1}
						}
						{"3.entities"
							{selector
								{source advanced}
								{group
									{select
										{tag
											{tag enhanced}
										}
									}
									{include
										{prop
											{prop human}
										}
										{state
											{state operatable}
										}
										{tag
											{tag _bot}
										}
									}
									{exclude
										{state
											{state user_control}
										}
										{state
											{state dead}
										}
										{state
											{state linked}
										}
										{state
											{state inhabited}
										}
									}
								}
							}
						}
					}
				}
				{actions
					{"delay"
						{time 0.1}
					}
					{"event"
						{event "talk_on"}
						{mode set}
						{delay 0}
					}
					{"delay"
						{time 6}
					}
					{"switch"
						{"case"
							{condition
								{type rand}
								{value 0.33}
							}
							{"delay"
								{time 0.1}
							}
							{"talk"
								{selector
									{ignore_captured_by_user 0}
									{amount 1
									}
									{tag player}
									{zone "gamezone"}
									{type human}
									{state "not dead"}
								}
								{text "mission/multi/ai_drug_event_3"}
							}
						}
						{"case"
							{condition
								{type rand}
								{value 0.66}
							}
							{"delay"
								{time 0.1}
							}
							{"talk"
								{selector
									{ignore_captured_by_user 0}
									{amount 1
									}
									{tag player}
									{zone "gamezone"}
									{type human}
									{state "not dead"}
								}
								{text "mission/multi/ai_drug_event_2"}
							}
						}
						{"default"
							{"delay"
								{time 0.1}
							}
							{"talk"
								{selector
									{ignore_captured_by_user 0}
									{amount 1
									}
									{tag player}
									{zone "gamezone"}
									{type human}
									{state "not dead"}
								}
								{text "mission/multi/ai_drug_event_1"}
							}
						}
					}
					{"delay"
						{time 8}
					}
					{"event"
						{event "talk_on"}
						{mode reset}
						{delay 0}
					}
					{"call"
						{function "show_ai_drug_objective"}
					}
				}
			}
			{"ai_offmap/delete_flare_gun"
				{condition
					{type 1}
					{terms
						{"1.inventory"
							{selector
								{source advanced}
								{group
									{select
										{tag
											{tag _user}
										}
									}
									{include
										{state
											{state user_control}
										}
										{prop
											{prop human}
										}
									}
								}
							}
							{where "all holders"}
							{item "leuchtpistole34"}
							{compare equal}
							{amount 1}
						}
						{"2.inventory"
							{selector
								{source advanced}
								{group
									{select
										{tag
											{tag _user}
										}
									}
									{include
										{state
											{state user_control}
										}
										{prop
											{prop human}
										}
									}
								}
							}
							{where "all holders"}
							{item "osp30"}
							{compare equal}
							{amount 1}
						}
						{"3.inventory"
							{selector
								{source advanced}
								{group
									{select
										{tag
											{tag _user}
										}
									}
									{include
										{state
											{state user_control}
										}
										{prop
											{prop human}
										}
									}
								}
							}
							{where "all holders"}
							{item "m8_signal_pistol"}
							{compare equal}
							{amount 1}
						}
					}
				}
				{actions
					{"select"
						{source advanced}
						{group
							{select
								{tag
									{tag _user}
								}
							}
							{include
								{state
									{state user_control}
								}
								{prop
									{prop human}
								}
							}
							{exclude
								{state
									{state inactive}
								}
							}
						}
					}
					{"inventory"
						{selector
							{source current}
						}
						{action put}
					}
					{"inventory"
						{selector
							{source current}
						}
						{action put}
					}
					{"inventory"
						{selector
							{source current}
						}
						{action put}
					}
					{"delay"
						{time 1}
					}
					{"inventory"
						{selector
							{source current}
						}
						{action remove}
						{item "leuchtpistole34"}
					}
					{"inventory"
						{selector
							{source current}
						}
						{action remove}
						{item "osp30"}
					}
					{"inventory"
						{selector
							{source current}
						}
						{action remove}
						{item "m8_signal_pistol"}
					}
					{"delay"
						{time 1}
					}
					{"talk"
						{selector
							{amount 1
							}
							{zone "gamezone"}
							{type human}
						}
						{text "mission/multi/player_pickup_flare_gun"}
					}
					{"delay"
						{time 1}
					}
					{"trigger"
						{name "ai_offmap/delete_flare_gun"}
					}
				}
			}
			{"ai_offmap/notify_for_offmap"
				{condition
					{terms
						{"1.entities"
							{selector
								{source advanced}
								{group
									{select
										{tag
											{tag flare_artillery}
										}
									}
									{exclude
										{tag
											{tag acknowledged}
										}
									}
								}
							}
						}
					}
				}
				{actions
					{"delay"
						{time 1}
					}
					{"switch"
						{"case"
							{condition
								{type entities}
								{selector
									{source advanced}
									{group
										{select
											{tag
												{tag flare_artillery}
											}
										}
										{include
											{tag
												{tag light_artillery_barrage}
											}
										}
										{exclude
											{tag
												{tag acknowledged}
											}
											{state
												{state inactive}
											}
										}
									}
								}
							}
							{"switch"
								{"case"
									{condition
										{type cmp_i}
										{var "enable_ce_radio_mechanic$"}
										{op "=="}
										{value 1}
									}
									{"if"
										{condition
											{type cmp_i}
											{var "radio_active$"}
											{op "=="}
											{value 1}
										}
										{"talk"
											{selector
												{source advanced}
												{group
													{select
														{zone
															{zone "gamezone"}
														}
														{tag
															{tag ai_signaller}
														}
													}
													{include
														{prop
															{prop human}
														}
													}
													{exclude
														{state
															{state inactive}
														}
														{state
															{state user_control}
														}
														{tag
															{tag cmp_def}
														}
													}
												}
												{amount 1
												}
											}
											{text "mission/multi/calling_light_artillery_barrage"}
										}
									}
								}
								{"default"
									{"talk"
										{selector
											{source advanced}
											{group
												{select
													{zone
														{zone "gamezone"}
													}
													{tag
														{tag ai_signaller}
													}
												}
												{include
													{prop
														{prop human}
													}
												}
												{exclude
													{state
														{state inactive}
													}
													{state
														{state user_control}
													}
													{tag
														{tag cmp_def}
													}
												}
											}
											{amount 1
											}
										}
										{text "mission/multi/calling_light_artillery_barrage"}
									}
								}
							}
							{"delay"
								{time 0.5}
							}
							{"effect"
								{selector
									{source advanced}
									{group
										{select
											{tag
												{tag flare_artillery}
											}
										}
										{include
											{tag
												{tag light_artillery_barrage}
											}
										}
										{exclude
											{tag
												{tag acknowledged}
											}
											{state
												{state inactive}
											}
										}
									}
								}
								{effect acknowledge_flare_artillery}
							}
						}
						{"case"
							{condition
								{type entities}
								{selector
									{source advanced}
									{group
										{select
											{tag
												{tag flare_artillery}
											}
										}
										{include
											{tag
												{tag medium_artillery_barrage}
											}
										}
										{exclude
											{tag
												{tag acknowledged}
											}
											{state
												{state inactive}
											}
										}
									}
								}
							}
							{"switch"
								{"case"
									{condition
										{type cmp_i}
										{var "enable_ce_radio_mechanic$"}
										{op "=="}
										{value 1}
									}
									{"if"
										{condition
											{type cmp_i}
											{var "radio_active$"}
											{op "=="}
											{value 1}
										}
										{"talk"
											{selector
												{source advanced}
												{group
													{select
														{zone
															{zone "gamezone"}
														}
														{tag
															{tag ai_signaller}
														}
													}
													{include
														{prop
															{prop human}
														}
													}
													{exclude
														{state
															{state inactive}
														}
														{state
															{state user_control}
														}
														{tag
															{tag cmp_def}
														}
													}
												}
												{amount 1
												}
											}
											{text "mission/multi/calling_medium_artillery_barrage"}
										}
									}
								}
								{"default"
									{"talk"
										{selector
											{source advanced}
											{group
												{select
													{zone
														{zone "gamezone"}
													}
													{tag
														{tag ai_signaller}
													}
												}
												{include
													{prop
														{prop human}
													}
												}
												{exclude
													{state
														{state inactive}
													}
													{state
														{state user_control}
													}
													{tag
														{tag cmp_def}
													}
												}
											}
											{amount 1
											}
										}
										{text "mission/multi/calling_medium_artillery_barrage"}
									}
								}
							}
							{"delay"
								{time 0.5}
							}
							{"effect"
								{selector
									{source advanced}
									{group
										{select
											{tag
												{tag flare_artillery}
											}
										}
										{include
											{tag
												{tag medium_artillery_barrage}
											}
										}
										{exclude
											{tag
												{tag acknowledged}
											}
											{state
												{state inactive}
											}
										}
									}
								}
								{effect acknowledge_flare_artillery}
							}
						}
						{"case"
							{condition
								{type entities}
								{selector
									{source advanced}
									{group
										{select
											{tag
												{tag flare_artillery}
											}
										}
										{include
											{tag
												{tag heavy_artillery_barrage}
											}
										}
										{exclude
											{tag
												{tag acknowledged}
											}
											{state
												{state inactive}
											}
										}
									}
								}
							}
							{"switch"
								{"case"
									{condition
										{type cmp_i}
										{var "enable_ce_radio_mechanic$"}
										{op "=="}
										{value 1}
									}
									{"if"
										{condition
											{type cmp_i}
											{var "radio_active$"}
											{op "=="}
											{value 1}
										}
										{"talk"
											{selector
												{source advanced}
												{group
													{select
														{zone
															{zone "gamezone"}
														}
														{tag
															{tag ai_signaller}
														}
													}
													{include
														{prop
															{prop human}
														}
													}
													{exclude
														{state
															{state inactive}
														}
														{state
															{state user_control}
														}
														{tag
															{tag cmp_def}
														}
													}
												}
												{amount 1
												}
											}
											{text "mission/multi/calling_heavy_artillery_barrage"}
										}
									}
								}
								{"default"
									{"talk"
										{selector
											{source advanced}
											{group
												{select
													{zone
														{zone "gamezone"}
													}
													{tag
														{tag ai_signaller}
													}
												}
												{include
													{prop
														{prop human}
													}
												}
												{exclude
													{state
														{state inactive}
													}
													{state
														{state user_control}
													}
													{tag
														{tag cmp_def}
													}
												}
											}
											{amount 1
											}
										}
										{text "mission/multi/calling_heavy_artillery_barrage"}
									}
								}
							}
							{"delay"
								{time 0.5}
							}
							{"effect"
								{selector
									{source advanced}
									{group
										{select
											{tag
												{tag flare_artillery}
											}
										}
										{include
											{tag
												{tag heavy_artillery_barrage}
											}
										}
										{exclude
											{tag
												{tag acknowledged}
											}
											{state
												{state inactive}
											}
										}
									}
								}
								{effect acknowledge_flare_artillery}
							}
						}
						{"case"
							{condition
								{type entities}
								{selector
									{source advanced}
									{group
										{select
											{tag
												{tag flare_artillery}
											}
										}
										{include
											{tag
												{tag super_heavy_artillery_barrage}
											}
										}
										{exclude
											{tag
												{tag acknowledged}
											}
											{state
												{state inactive}
											}
										}
									}
								}
							}
							{"switch"
								{"case"
									{condition
										{type cmp_i}
										{var "enable_ce_radio_mechanic$"}
										{op "=="}
										{value 1}
									}
									{"if"
										{condition
											{type cmp_i}
											{var "radio_active$"}
											{op "=="}
											{value 1}
										}
										{"talk"
											{selector
												{source advanced}
												{group
													{select
														{zone
															{zone "gamezone"}
														}
														{tag
															{tag ai_signaller}
														}
													}
													{include
														{prop
															{prop human}
														}
													}
													{exclude
														{state
															{state inactive}
														}
														{state
															{state user_control}
														}
														{tag
															{tag cmp_def}
														}
													}
												}
												{amount 1
												}
											}
											{text "mission/multi/calling_super_heavy_artillery_barrage"}
										}
									}
								}
								{"default"
									{"talk"
										{selector
											{source advanced}
											{group
												{select
													{zone
														{zone "gamezone"}
													}
													{tag
														{tag ai_signaller}
													}
												}
												{include
													{prop
														{prop human}
													}
												}
												{exclude
													{state
														{state inactive}
													}
													{state
														{state user_control}
													}
													{tag
														{tag cmp_def}
													}
												}
											}
											{amount 1
											}
										}
										{text "mission/multi/calling_super_heavy_artillery_barrage"}
									}
								}
							}
							{"delay"
								{time 0.5}
							}
							{"effect"
								{selector
									{source advanced}
									{group
										{select
											{tag
												{tag flare_artillery}
											}
										}
										{include
											{tag
												{tag super_heavy_artillery_barrage}
											}
										}
										{exclude
											{tag
												{tag acknowledged}
											}
											{state
												{state inactive}
											}
										}
									}
								}
								{effect acknowledge_flare_artillery}
							}
						}
						{"case"
							{condition
								{type entities}
								{selector
									{source advanced}
									{group
										{select
											{tag
												{tag flare_artillery}
											}
										}
										{include
											{tag
												{tag smoke_barrage}
											}
										}
										{exclude
											{tag
												{tag acknowledged}
											}
											{state
												{state inactive}
											}
										}
									}
								}
							}
							{"switch"
								{"case"
									{condition
										{type cmp_i}
										{var "enable_ce_radio_mechanic$"}
										{op "=="}
										{value 1}
									}
									{"if"
										{condition
											{type cmp_i}
											{var "radio_active$"}
											{op "=="}
											{value 1}
										}
										{"talk"
											{selector
												{source advanced}
												{group
													{select
														{zone
															{zone "gamezone"}
														}
														{tag
															{tag ai_signaller}
														}
													}
													{include
														{prop
															{prop human}
														}
													}
													{exclude
														{state
															{state inactive}
														}
														{state
															{state user_control}
														}
														{tag
															{tag cmp_def}
														}
													}
												}
												{amount 1
												}
											}
											{text "mission/multi/calling_smoke_barrage"}
										}
									}
								}
								{"default"
									{"talk"
										{selector
											{source advanced}
											{group
												{select
													{zone
														{zone "gamezone"}
													}
													{tag
														{tag ai_signaller}
													}
												}
												{include
													{prop
														{prop human}
													}
												}
												{exclude
													{state
														{state inactive}
													}
													{state
														{state user_control}
													}
													{tag
														{tag cmp_def}
													}
												}
											}
											{amount 1
											}
										}
										{text "mission/multi/calling_smoke_barrage"}
									}
								}
							}
							{"delay"
								{time 0.5}
							}
							{"effect"
								{selector
									{source advanced}
									{group
										{select
											{tag
												{tag flare_artillery}
											}
										}
										{include
											{tag
												{tag smoke_barrage}
											}
										}
										{exclude
											{tag
												{tag acknowledged}
											}
											{state
												{state inactive}
											}
										}
									}
								}
								{effect acknowledge_flare_artillery}
							}
						}
						{"case"
							{condition
								{type entities}
								{selector
									{source advanced}
									{group
										{select
											{tag
												{tag flare_artillery}
											}
										}
										{include
											{tag
												{tag light_rocket_barrage}
											}
										}
										{exclude
											{tag
												{tag acknowledged}
											}
											{state
												{state inactive}
											}
										}
									}
								}
							}
							{"switch"
								{"case"
									{condition
										{type cmp_i}
										{var "enable_ce_radio_mechanic$"}
										{op "=="}
										{value 1}
									}
									{"if"
										{condition
											{type cmp_i}
											{var "radio_active$"}
											{op "=="}
											{value 1}
										}
										{"talk"
											{selector
												{source advanced}
												{group
													{select
														{zone
															{zone "gamezone"}
														}
														{tag
															{tag ai_signaller}
														}
													}
													{include
														{prop
															{prop human}
														}
													}
													{exclude
														{state
															{state inactive}
														}
														{state
															{state user_control}
														}
														{tag
															{tag cmp_def}
														}
													}
												}
												{amount 1
												}
											}
											{text "mission/multi/calling_light_rocket_barrage"}
										}
									}
								}
								{"default"
									{"talk"
										{selector
											{source advanced}
											{group
												{select
													{zone
														{zone "gamezone"}
													}
													{tag
														{tag ai_signaller}
													}
												}
												{include
													{prop
														{prop human}
													}
												}
												{exclude
													{state
														{state inactive}
													}
													{state
														{state user_control}
													}
													{tag
														{tag cmp_def}
													}
												}
											}
											{amount 1
											}
										}
										{text "mission/multi/calling_light_rocket_barrage"}
									}
								}
							}
							{"delay"
								{time 0.5}
							}
							{"effect"
								{selector
									{source advanced}
									{group
										{select
											{tag
												{tag flare_artillery}
											}
										}
										{include
											{tag
												{tag light_rocket_barrage}
											}
										}
										{exclude
											{tag
												{tag acknowledged}
											}
											{state
												{state inactive}
											}
										}
									}
								}
								{effect acknowledge_flare_artillery}
							}
						}
						{"case"
							{condition
								{type entities}
								{selector
									{source advanced}
									{group
										{select
											{tag
												{tag flare_artillery}
											}
										}
										{include
											{tag
												{tag heavy_rocket_barrage}
											}
										}
										{exclude
											{tag
												{tag acknowledged}
											}
											{state
												{state inactive}
											}
										}
									}
								}
							}
							{"switch"
								{"case"
									{condition
										{type cmp_i}
										{var "enable_ce_radio_mechanic$"}
										{op "=="}
										{value 1}
									}
									{"if"
										{condition
											{type cmp_i}
											{var "radio_active$"}
											{op "=="}
											{value 1}
										}
										{"talk"
											{selector
												{source advanced}
												{group
													{select
														{zone
															{zone "gamezone"}
														}
														{tag
															{tag ai_signaller}
														}
													}
													{include
														{prop
															{prop human}
														}
													}
													{exclude
														{state
															{state inactive}
														}
														{state
															{state user_control}
														}
														{tag
															{tag cmp_def}
														}
													}
												}
												{amount 1
												}
											}
											{text "mission/multi/calling_heavy_rocket_barrage"}
										}
									}
								}
								{"default"
									{"talk"
										{selector
											{source advanced}
											{group
												{select
													{zone
														{zone "gamezone"}
													}
													{tag
														{tag ai_signaller}
													}
												}
												{include
													{prop
														{prop human}
													}
												}
												{exclude
													{state
														{state inactive}
													}
													{state
														{state user_control}
													}
													{tag
														{tag cmp_def}
													}
												}
											}
											{amount 1
											}
										}
										{text "mission/multi/calling_heavy_rocket_barrage"}
									}
								}
							}
							{"delay"
								{time 0.5}
							}
							{"effect"
								{selector
									{source advanced}
									{group
										{select
											{tag
												{tag flare_artillery}
											}
										}
										{include
											{tag
												{tag heavy_rocket_barrage}
											}
										}
										{exclude
											{tag
												{tag acknowledged}
											}
											{state
												{state inactive}
											}
										}
									}
								}
								{effect acknowledge_flare_artillery}
							}
						}
					}
					{"delay"
						{time 3}
					}
					{"trigger"
						{name "ai_offmap/notify_for_offmap"}
					}
				}
			}
			{"ai_offmap/notify_for_signaller_spawn"
				{condition
					{terms
						{"1.entities"
							{selector
								{source advanced}
								{group
									{select
										{tag
											{tag ai_signaller}
										}
									}
									{include
										{prop
											{prop human}
										}
										{state
											{state operatable}
										}
									}
									{exclude
										{tag
											{tag acknowledged}
										}
										{state
											{state dead}
										}
										{state
											{state user_control}
										}
										{state
											{state linked}
										}
										{state
											{state inactive}
										}
									}
								}
							}
						}
					}
				}
				{actions
					{"switch"
						{"case"
							{condition
								{type cmp_i}
								{var "enable_ce_radio_mechanic$"}
								{op "=="}
								{value 1}
							}
							{"if"
								{condition
									{type cmp_i}
									{var "radio_active$"}
									{op "=="}
									{value 1}
								}
								{"call"
									{function "alert_player_of_signaller"}
								}
							}
						}
						{"default"
							{"call"
								{function "alert_player_of_signaller"}
							}
						}
					}
					{"delay"
						{time 3}
					}
					{"effect"
						{selector
							{source advanced}
							{group
								{select
									{tag
										{tag ai_signaller}
									}
								}
								{include
									{prop
										{prop human}
									}
									{state
										{state operatable}
									}
								}
								{exclude
									{tag
										{tag acknowledged}
									}
									{state
										{state dead}
									}
									{state
										{state user_control}
									}
									{state
										{state linked}
									}
									{state
										{state inactive}
									}
								}
							}
						}
						{effect notify_signaller_has_spawned}
					}
					{"delay"
						{time 10}
					}
					{"trigger"
						{name "ai_offmap/notify_for_signaller_spawn"}
					}
				}
			}


; ============= CONVOY MISSION SCRIPTS ===================================

			{"conquest_enhanced_mechanics/convoy/set_convoy_player_id"
				{condition
					{terms
						{"1.event"
							{id "dcg"}
						}
						{"2.cmp_i"
							{var "dcg_on$"}
							{op ">"}
							{value 0}
						}
						{"3.cmp_i"
							{var "id_defenderbot$"}
							{op ">"}
							{value 0}
						}
						{"4.cmp_i"
							{var "user_nation$"}
							{op ">"}
							{value 0}
						}
						{"5.cmp_i"
							{var "acceptable_convoy_losses$"}
							{op ">"}
							{value 0}
						}
					}
				}
				{actions
					{"delay"
						{time 0.1}
					}
					{"switch"
						{"case"
							{condition
								{type cmp_i}
								{var "user_nation$"}
								{op "=="}
								{value 1}
							}
							{"delay"
								{time 0.1}
							}
							{"delete"
								{selector
									{source advanced}
									{ignore_captured_by_user 0}
									{group
										{select
											{tag
												{tag _convoy}
											}
										}
										{include
											{prop
												{prop vehicle}
											}
											{state
												{state "operatable inhabited"}
											}
											{player
												{player "0"}
											}
										}
										{exclude
											{tag
												{tag rus}
											}
											{state
												{state user_control}
											}
											{tag
												{tag _tag}
											}
										}
									}
								}
							}
							{"entity_state"
								{selector
									{tag player_spawn}
								}
								{tag_add rus}
							}
						}
						{"case"
							{condition
								{type cmp_i}
								{var "user_nation$"}
								{op "=="}
								{value 2}
							}
							{"delay"
								{time 0.1}
							}
							{"delete"
								{selector
									{source advanced}
									{ignore_captured_by_user 0}
									{group
										{select
											{tag
												{tag _convoy}
											}
										}
										{include
											{prop
												{prop vehicle}
											}
											{state
												{state "operatable inhabited"}
											}
											{player
												{player "0"}
											}
										}
										{exclude
											{tag
												{tag ger}
											}
											{state
												{state user_control}
											}
											{tag
												{tag _tag}
											}
										}
									}
								}
							}
							{"entity_state"
								{selector
									{tag player_spawn}
								}
								{tag_add ger}
							}
						}
						{"case"
							{condition
								{type cmp_i}
								{var "user_nation$"}
								{op "=="}
								{value 3}
							}
							{"delay"
								{time 0.1}
							}
							{"delete"
								{selector
									{source advanced}
									{ignore_captured_by_user 0}
									{group
										{select
											{tag
												{tag _convoy}
											}
										}
										{include
											{prop
												{prop vehicle}
											}
											{state
												{state "operatable inhabited"}
											}
											{player
												{player "0"}
											}
										}
										{exclude
											{tag
												{tag fin}
											}
											{state
												{state user_control}
											}
											{tag
												{tag _tag}
											}
										}
									}
								}
							}
							{"entity_state"
								{selector
									{tag player_spawn}
								}
								{tag_add fin}
							}
						}
						{"case"
							{condition
								{type cmp_i}
								{var "user_nation$"}
								{op "=="}
								{value 4}
							}
							{"delay"
								{time 0.1}
							}
							{"delete"
								{selector
									{source advanced}
									{ignore_captured_by_user 0}
									{group
										{select
											{tag
												{tag _convoy}
											}
										}
										{include
											{prop
												{prop vehicle}
											}
											{state
												{state "operatable inhabited"}
											}
											{player
												{player "0"}
											}
										}
										{exclude
											{tag
												{tag usa}
											}
											{state
												{state user_control}
											}
											{tag
												{tag _tag}
											}
										}
									}
								}
							}
							{"entity_state"
								{selector
									{tag player_spawn}
								}
								{tag_add usa}
							}
						}
						{"case"
							{condition
								{type cmp_i}
								{var "user_nation$"}
								{op "=="}
								{value 5}
							}
							{"delay"
								{time 0.1}
							}
							{"delete"
								{selector
									{source advanced}
									{ignore_captured_by_user 0}
									{group
										{select
											{tag
												{tag _convoy}
											}
										}
										{include
											{prop
												{prop vehicle}
											}
											{state
												{state "operatable inhabited"}
											}
											{player
												{player "0"}
											}
										}
										{exclude
											{tag
												{tag eng}
											}
											{state
												{state user_control}
											}
											{tag
												{tag _tag}
											}
										}
									}
								}
							}
							{"entity_state"
								{selector
									{tag player_spawn}
								}
								{tag_add eng}
							}
						}
						{"default"
							{"delay"
								{time 0.1}
							}
							{"delete"
								{selector
									{source advanced}
									{ignore_captured_by_user 0}
									{group
										{select
											{tag
												{tag _convoy}
											}
										}
										{include
											{prop
												{prop vehicle}
											}
											{state
												{state "operatable inhabited"}
											}
											{player
												{player "0"}
											}
										}
										{exclude
											{tag
												{tag ger}
											}
											{state
												{state user_control}
											}
											{tag
												{tag _tag}
											}
										}
									}
								}
							}
						}
					}
					{"delay"
						{time 0.1}
					}
					{"switch"
						{"case"
							{condition
								{type cmp_i}
								{var "id_defenderbot$"}
								{op "=="}
								{value 1}
							}
							{"delay"
								{time 0.1}
							}
							{"player"
								{selector
									{source advanced}
									{ignore_captured_by_user 0}
									{group
										{select
											{tag
												{tag _convoy}
											}
										}
										{include
											{state
												{state inactive}
											}
										}
										{exclude
											{state
												{state user_control}
											}
										}
									}
								}
								{operation set}
								{player "1"}
							}
						}
						{"case"
							{condition
								{type cmp_i}
								{var "id_defenderbot$"}
								{op "=="}
								{value 2}
							}
							{"delay"
								{time 0.1}
							}
							{"player"
								{selector
									{source advanced}
									{ignore_captured_by_user 0}
									{group
										{select
											{tag
												{tag _convoy}
											}
										}
										{include
											{state
												{state inactive}
											}
										}
										{exclude
											{state
												{state user_control}
											}
										}
									}
								}
								{operation set}
								{player "2"}
							}
						}
						{"case"
							{condition
								{type cmp_i}
								{var "id_defenderbot$"}
								{op "=="}
								{value 3}
							}
							{"delay"
								{time 0.1}
							}
							{"player"
								{selector
									{source advanced}
									{ignore_captured_by_user 0}
									{group
										{select
											{tag
												{tag _convoy}
											}
										}
										{include
											{state
												{state inactive}
											}
										}
										{exclude
											{state
												{state user_control}
											}
										}
									}
								}
								{operation set}
								{player "3"}
							}
						}
						{"case"
							{condition
								{type cmp_i}
								{var "id_defenderbot$"}
								{op "=="}
								{value 4}
							}
							{"delay"
								{time 0.1}
							}
							{"player"
								{selector
									{source advanced}
									{ignore_captured_by_user 0}
									{group
										{select
											{tag
												{tag _convoy}
											}
										}
										{include
											{state
												{state inactive}
											}
										}
										{exclude
											{state
												{state user_control}
											}
										}
									}
								}
								{operation set}
								{player "4"}
							}
						}
						{"case"
							{condition
								{type cmp_i}
								{var "id_defenderbot$"}
								{op "=="}
								{value 5}
							}
							{"delay"
								{time 0.1}
							}
							{"player"
								{selector
									{source advanced}
									{ignore_captured_by_user 0}
									{group
										{select
											{tag
												{tag _convoy}
											}
										}
										{include
											{state
												{state inactive}
											}
										}
										{exclude
											{state
												{state user_control}
											}
										}
									}
								}
								{operation set}
								{player "5"}
							}
						}
						{"case"
							{condition
								{type cmp_i}
								{var "id_defenderbot$"}
								{op "=="}
								{value 6}
							}
							{"delay"
								{time 0.1}
							}
							{"player"
								{selector
									{source advanced}
									{ignore_captured_by_user 0}
									{group
										{select
											{tag
												{tag _convoy}
											}
										}
										{include
											{state
												{state inactive}
											}
										}
										{exclude
											{state
												{state user_control}
											}
										}
									}
								}
								{operation set}
								{player "6"}
							}
						}
						{"case"
							{condition
								{type cmp_i}
								{var "id_defenderbot$"}
								{op "=="}
								{value 7}
							}
							{"delay"
								{time 0.1}
							}
							{"player"
								{selector
									{source advanced}
									{ignore_captured_by_user 0}
									{group
										{select
											{tag
												{tag _convoy}
											}
										}
										{include
											{state
												{state inactive}
											}
										}
										{exclude
											{state
												{state user_control}
											}
										}
									}
								}
								{operation set}
								{player "7"}
							}
						}
						{"case"
							{condition
								{type cmp_i}
								{var "id_defenderbot$"}
								{op "=="}
								{value 8}
							}
							{"delay"
								{time 0.1}
							}
							{"player"
								{selector
									{source advanced}
									{ignore_captured_by_user 0}
									{group
										{select
											{tag
												{tag _convoy}
											}
										}
										{include
											{state
												{state inactive}
											}
										}
										{exclude
											{state
												{state user_control}
											}
										}
									}
								}
								{operation set}
								{player "8"}
							}
						}
						{"case"
							{condition
								{type cmp_i}
								{var "id_defenderbot$"}
								{op "=="}
								{value 9}
							}
							{"delay"
								{time 0.1}
							}
							{"player"
								{selector
									{source advanced}
									{ignore_captured_by_user 0}
									{group
										{select
											{tag
												{tag _convoy}
											}
										}
										{include
											{state
												{state inactive}
											}
										}
										{exclude
											{state
												{state user_control}
											}
										}
									}
								}
								{operation set}
								{player "9"}
							}
						}
						{"default"
							{"delay"
								{time 0.2}
							}
							{"set_i"
								{var "id_defenderbot$"}
								{op "="}
								{value 10}
							}
							{"player"
								{selector
									{source advanced}
									{ignore_captured_by_user 0}
									{group
										{select
											{tag
												{tag _convoy}
											}
										}
										{include
											{state
												{state inactive}
											}
										}
										{exclude
											{state
												{state user_control}
											}
										}
									}
								}
								{operation set}
								{player "10"}
							}
							{"objective_progress"
								{set 0}
								{add 0}
								{title "mission/multi/dcg_error01"}
							}
							{"con"
								{text "(Warning) - dcg error 01: enemyid is above 9.(setting to 10)"}
							}
							{"delay"
								{time 5}
							}
							{"objective_progress"
								{hide}
								{set 0}
								{add 0}
								{title "mission/multi/dcg_error01"}
							}
						}
					}
					{"delay"
						{time 1}
					}
					{## "effect"
						{selector
							{tag _convoy}
							{type vehicle}
							{state inhabited}
						}
						{effect show_convoy_icon}
					}
					{"event"
						{event "convoy_unit_id_set"}
						{mode set}
						{delay 0}
					}
					{## "if"
						{condition
							{type cmp_i}
							{var "tier2$"}
							{op "=="}
							{value 0}
						}
						{"delete"
							{selector
								{tag _escort_troops}
							}
						}
					}
				}
			}
			{"conquest_enhanced_mechanics/convoy/create_convoy_route"
				{condition
					{terms
						{"1.event"
							{id "convoy_unit_id_set"}
						}
						{"2.cmp_i"
							{var "bots_spawnside$"}
							{op ">"}
							{value 0}
						}
					}
				}
				{actions
					{"delay"
						{time 0.2}
					}
					{"switch"
						{"case"
							{condition
								{type cmp_i}
								{var "bots_spawnside$"}
								{op "=="}
								{value 2}
							}
							{"entity_state"
								{selector
									{source advanced}
									{group
										{select
											{zone
												{zone "a_1"}
											}
											{zone
												{zone "a_2"}
											}
											{zone
												{zone "a_3"}
											}
											{zone
												{zone "a_4"}
											}
										}
										{include
											{tag
												{tag spawn_anchor}
											}
										}
										{exclude
											{state
												{state inactive}
											}
										}
									}
									{amount 1
									}
								}
								{tag_add convoy_start}
							}
							{"delay"
								{time 0.1}
							}
							{## "entity_state"
								{selector
									{source advanced}
									{group
										{select
											{tag
												{tag drop_zone}
											}
										}
										{include
											{zone
												{zone "combat"}
											}
										}
										{exclude
											{state
												{state inactive}
											}
										}
									}
									{amount 1
									}
									{sort
										{type entity}
										{entity
											{amount 1
											}
											{tag convoy_start}
											{zone "gamezone"}
										}
									}
								}
								{tag_add convoy_path}
							}
							{## "delay"
								{time 0.1}
							}
							{"entity_state"
								{selector
									{source advanced}
									{group
										{select
											{tag
												{tag fpc1}
											}
											{tag
												{tag fpc2}
											}
											{tag
												{tag fpc3}
											}
											{tag
												{tag fpc4}
											}
											{tag
												{tag fpc5}
											}
										}
										{include
											{zone
												{zone "combat"}
											}
											{tag
												{tag flag}
											}
										}
										{exclude
											{state
												{state inactive}
											}
										}
									}
									{amount 1
									}
								}
								{tag_add convoy_dest}
							}
							{"delay"
								{time 0.1}
							}
							{"entity_state"
								{selector
									{source advanced}
									{group
										{select
											{zone
												{zone "a_1"}
											}
											{zone
												{zone "a_2"}
											}
											{zone
												{zone "a_3"}
											}
											{zone
												{zone "a_4"}
											}
										}
										{include
											{tag
												{tag spawn_anchor}
											}
										}
										{exclude
											{state
												{state inactive}
											}
										}
									}
									{amount 1
									}
								}
								{tag_add convoy_rtb}
							}
						}
						{"default"
							{"entity_state"
								{selector
									{source advanced}
									{group
										{select
											{zone
												{zone "b_1"}
											}
											{zone
												{zone "b_2"}
											}
											{zone
												{zone "b_3"}
											}
											{zone
												{zone "b_4"}
											}
										}
										{include
											{tag
												{tag spawn_anchor}
											}
										}
										{exclude
											{state
												{state inactive}
											}
										}
									}
									{amount 1
									}
								}
								{tag_add convoy_start}
							}
							{"delay"
								{time 0.1}
							}
							{## "entity_state"
								{selector
									{source advanced}
									{group
										{select
											{tag
												{tag drop_zone}
											}
										}
										{include
											{zone
												{zone "combat"}
											}
										}
										{exclude
											{state
												{state inactive}
											}
										}
									}
									{amount 1
									}
									{sort
										{type entity}
										{entity
											{amount 1
											}
											{tag convoy_start}
											{zone "gamezone"}
										}
									}
								}
								{tag_add convoy_path}
							}
							{## "delay"
								{time 0.1}
							}
							{"entity_state"
								{selector
									{source advanced}
									{group
										{select
											{tag
												{tag fpc1}
											}
											{tag
												{tag fpc2}
											}
											{tag
												{tag fpc3}
											}
											{tag
												{tag fpc4}
											}
											{tag
												{tag fpc5}
											}
										}
										{include
											{zone
												{zone "combat"}
											}
											{tag
												{tag flag}
											}
										}
										{exclude
											{state
												{state inactive}
											}
										}
									}
									{amount 1
									}
								}
								{tag_add convoy_dest}
							}
							{"delay"
								{time 0.1}
							}
							{"entity_state"
								{selector
									{source advanced}
									{group
										{select
											{zone
												{zone "b_1"}
											}
											{zone
												{zone "b_2"}
											}
											{zone
												{zone "b_3"}
											}
											{zone
												{zone "b_4"}
											}
										}
										{include
											{tag
												{tag spawn_anchor}
											}
										}
										{exclude
											{state
												{state inactive}
											}
										}
									}
									{amount 1
									}
								}
								{tag_add convoy_rtb}
							}
						}
					}
					{"delay"
						{time 1}
					}
					{"event"
						{event "convoy_route_set"}
						{mode set}
						{delay 1}
					}
				}
			}
			{"conquest_enhanced_mechanics/convoy/convoy_objective_warning"
				{condition
					{expression "1 & !2"}
					{terms
						{"1.event"
							{id "convoy_route_set"}
						}
						{"2.event"
							{id "talk_on"}
						}
					}
				}
				{actions
					{"event"
						{event "talk_on"}
						{mode set}
						{delay 0}
					}
					{"delay"
						{time 0.1}
					}
					{"talk"
						{selector
							{amount 1
							}
							{tag player}
							{type human}
						}
						{text "mission/multi/defend_convoy_event"}
					}
					{"delay"
						{time 5}
					}
					{"effect"
						{selector
							{tag convoy_start}
						}
						{effect spawn_green_pointer_for_prep}
					}
					{"sound"
						{name "mission/ping_scenario"}
					}
					{## "delay"
						{time 1.5}
					}
					{## "effect"
						{selector
							{tag convoy_path}
						}
						{effect spawn_green_pointer_for_prep}
					}
					{## "sound"
						{name "mission/ping_scenario"}
					}
					{"delay"
						{time 1.5}
					}
					{"effect"
						{selector
							{tag convoy_dest}
						}
						{effect spawn_green_pointer_for_prep}
					}
					{"sound"
						{name "mission/ping_scenario"}
					}
					{"delay"
						{time 1.5}
					}
					{"effect"
						{selector
							{tag convoy_rtb}
						}
						{effect spawn_green_pointer_for_prep}
					}
					{"sound"
						{name "mission/ping_scenario"}
					}
					{"delay"
						{time 1.5}
					}
					{"call"
						{function "show_prep_convoy_defenses_task"}
					}
					{"event"
						{event "talk_on"}
						{mode reset}
						{delay 0}
					}
					{"delay"
						{time 5}
					}
					{"event"
						{event "convoy_objective_notify"}
						{mode set}
						{delay 0}
					}
				}
			}
			{"conquest_enhanced_mechanics/convoy/start_waves"
				{condition
					{expression "2 & 3 & !1"}
					{terms
						{"2.cmp_i"
							{var "prep_inform$"}
							{op "=="}
							{value 1}
						}
						{"3.event"
							{id "convoy_objective_notify"}
						}
						{"1.event"
							{id "talk_on"}
						}
					}
				}
				{actions
					{"delay"
						{time 0.1}
					}
					{"event"
						{event "talk_on"}
						{mode set}
						{delay 0}
					}
					{"call"
						{function "complete_prep_convoy_defenses"}
					}
					{"delay"
						{time 5}
					}
					{"effect"
						{selector
							{tag convoy_start}
						}
						{effect spawn_green_pointer_for_convoy}
					}
					{"effect"
						{selector
							{tag convoy_path}
						}
						{effect spawn_green_pointer_for_convoy}
					}
					{"effect"
						{selector
							{tag convoy_dest}
						}
						{effect spawn_green_pointer_for_convoy}
					}
					{"effect"
						{selector
							{tag convoy_rtb}
						}
						{effect spawn_green_pointer_for_convoy}
					}
					{"delay"
						{time 1}
					}
					{"delete"
						{selector
							{tag convoy_route_prep_pointer}
						}
					}
					{"call"
						{function "show_defend_convoy_task"}
					}
					{"event"
						{event "convoy_event_active"}
						{mode set}
						{delay 0}
					}
					{"delay"
						{time 1}
					}
					{"talk"
						{selector
							{amount 1
							}
							{tag _convoy}
							{type human}
							{state "not dead"}
						}
						{text "mission/multi/defend_convoy_start"}
					}
					{"delay"
						{time 6}
					}
					{"event"
						{event "talk_on"}
						{mode reset}
						{delay 0}
					}
					{"delay"
						{time 0.2}
					}
					{"call"
						{function "set_convoy_losses_counter"}
					}
					{"switch"
						{"case"
							{condition
								{type rand}
								{value 0.33}
							}
							{"delay"
								{time 600}
							}
						}
						{"case"
							{condition
								{type rand}
								{value 0.66}
							}
							{"delay"
								{time 900}
							}
						}
						{"case"
							{condition
								{type rand}
								{value 1}
							}
							{"delay"
								{time 1200}
							}
						}
						{"default"
							{"delay"
								{time 100}
							}
						}
					}
					{"event"
						{event "convoy_event_active"}
						{mode reset}
						{delay 0}
					}
				}
			}
			{"conquest_enhanced_mechanics/convoy/spawn"
				{condition
					{terms
						{"2.event"
							{id "convoy_event_active"}
						}
					}
				}
				{actions
					{"delay"
						{time 1}
					}
					{"switch"
						{"case"
							{condition
								{type cmp_i}
								{var "tier2$"}
								{op ">"}
								{value 0}
							}
							{"placement"
								{selector
									{source advanced}
									{group
										{select
											{tag
												{tag hidden}
											}
										}
										{include
											{tag
												{tag _convoy}
											}
											{state
												{state "operatable inhabited"}
											}
											{prop
												{prop vehicle}
											}
											{tag
												{tag _escort_troops}
											}
										}
										{exclude
											{state
												{state linked}
											}
											{state
												{state user_control}
											}
											{tag
												{tag _bot}
											}
											{prop
												{prop airborne}
											}
										}
									}
									{amount 1
									}
								}
								{target
									{amount 1
									}
									{tag convoy_start}
								}
								{clone}
							}
							{"delay"
								{time 0.1}
							}
							{"entity_state"
								{selector
									{source advanced}
									{group
										{select
											{tag
												{tag _convoy}
											}
										}
										{include
											{prop
												{prop vehicle}
											}
											{state
												{state "operatable chassis_work inhabited"}
											}
										}
										{exclude
											{tag
												{tag _convoy_on_mission}
											}
											{state
												{state user_control}
											}
											{tag
												{tag _bot}
											}
											{tag
												{tag selected_convoy}
											}
										}
									}
								}
								{tag_add selected_convoy}
							}
							{"delay"
								{time 0.5}
							}
							{"select"
								{amount 1
								}
								{tag selected_convoy}
								{zone "gamezone"}
								{type vehicle}
								{state inhabited}
							}
							{"delay"
								{time 0.5}
							}
							{"effect"
								{selector
									{source current}
								}
								{effect show_convoy_icon}
							}
							{"ables"
								{selector
									{source current}
								}
								{remove "crew select emit_passangers_on_enemy"}
							}
							{"actor_state"
								{selector
									{source current}
								}
								{fire_mode return}
								{move_mode hold}
								{movement
									{speed_kph 15}
									{max_speed_kph 15}
								}
							}
							{"switch"
								{"case"
									{condition
										{type entities}
										{selector
											{tag convoy_dest}
											{zone "fpc1"}
										}
									}
									{"actor_to_waypoint"
										{selector
											{source current}
										}
										{waypoint "1"}
									}
								}
								{"case"
									{condition
										{type entities}
										{selector
											{tag convoy_dest}
											{zone "fpc2"}
										}
									}
									{"actor_to_waypoint"
										{selector
											{source current}
										}
										{waypoint "2"}
									}
								}
								{"case"
									{condition
										{type entities}
										{selector
											{tag convoy_dest}
											{zone "fpc3"}
										}
									}
									{"actor_to_waypoint"
										{selector
											{source current}
										}
										{waypoint "3"}
									}
								}
								{"case"
									{condition
										{type entities}
										{selector
											{tag convoy_dest}
											{zone "fpc4"}
										}
									}
									{"actor_to_waypoint"
										{selector
											{source current}
										}
										{waypoint "4"}
									}
								}
								{"default"
									{"actor_to_waypoint"
										{selector
											{source current}
										}
										{waypoint "5"}
									}
								}
							}
							{"delay"
								{time 0.1}
							}
							{"entity_state"
								{selector
									{source current}
								}
								{tag_add _convoy_on_mission}
								{tag_remove selected_convoy}
							}
							{"delay"
								{time 17}
							}
						}
					}
					{"delay"
						{time 1}
					}
					{"loop" 3
						{"placement"
							{selector
								{source advanced}
								{group
									{select
										{tag
											{tag hidden}
										}
									}
									{include
										{tag
											{tag _convoy}
										}
										{state
											{state "operatable inhabited"}
										}
										{prop
											{prop vehicle}
										}
									}
									{exclude
										{state
											{state linked}
										}
										{state
											{state user_control}
										}
										{tag
											{tag _bot}
										}
										{prop
											{prop airborne}
										}
										{tag
											{tag _escort_troops}
										}
									}
								}
								{amount 1
								}
							}
							{target
								{amount 1
								}
								{tag convoy_start}
							}
							{clone}
						}
						{"delay"
							{time 0.1}
						}
						{"entity_state"
							{selector
								{source advanced}
								{group
									{select
										{tag
											{tag _convoy}
										}
									}
									{include
										{prop
											{prop vehicle}
										}
										{state
											{state "operatable chassis_work inhabited"}
										}
									}
									{exclude
										{tag
											{tag _convoy_on_mission}
										}
										{state
											{state user_control}
										}
										{tag
											{tag _bot}
										}
										{tag
											{tag selected_convoy}
										}
									}
								}
							}
							{tag_add selected_convoy}
						}
						{"delay"
							{time 0.5}
						}
						{"select"
							{amount 1
							}
							{tag selected_convoy}
							{zone "gamezone"}
							{type vehicle}
							{state inhabited}
						}
						{"delay"
							{time 0.5}
						}
						{"if"
							{condition
								{type rand}
								{value 0.05}
							}
							{"entity_state"
								{selector
									{source current}
								}
								{tag_add _contains_ammo}
							}
						}
						{"delay"
							{time 0.1}
						}
						{"effect"
							{selector
								{source current}
							}
							{effect show_convoy_icon}
						}
						{"ables"
							{selector
								{source current}
							}
							{remove "crew select emit_passangers_on_enemy"}
						}
						{"actor_state"
							{selector
								{source current}
							}
							{fire_mode return}
							{move_mode hold}
							{movement
								{speed_kph 15}
								{max_speed_kph 15}
							}
						}
						{"switch"
							{"case"
								{condition
									{type entities}
									{selector
										{tag convoy_dest}
										{zone "fpc1"}
									}
								}
								{"actor_to_waypoint"
									{selector
										{source current}
									}
									{waypoint "1"}
								}
							}
							{"case"
								{condition
									{type entities}
									{selector
										{tag convoy_dest}
										{zone "fpc2"}
									}
								}
								{"actor_to_waypoint"
									{selector
										{source current}
									}
									{waypoint "2"}
								}
							}
							{"case"
								{condition
									{type entities}
									{selector
										{tag convoy_dest}
										{zone "fpc3"}
									}
								}
								{"actor_to_waypoint"
									{selector
										{source current}
									}
									{waypoint "3"}
								}
							}
							{"case"
								{condition
									{type entities}
									{selector
										{tag convoy_dest}
										{zone "fpc4"}
									}
								}
								{"actor_to_waypoint"
									{selector
										{source current}
									}
									{waypoint "4"}
								}
							}
							{"default"
								{"actor_to_waypoint"
									{selector
										{source current}
									}
									{waypoint "5"}
								}
							}
						}
						{"delay"
							{time 0.1}
						}
						{"entity_state"
							{selector
								{source current}
							}
							{tag_add _convoy_on_mission}
							{tag_remove selected_convoy}
						}
						{"delay"
							{time 17}
						}
					}
					{"set_i"
						{var "convoy_wave_count$"}
						{op "+"}
						{value 1}
					}
					{"delay"
						{time 97}
					}
					{"trigger"
						{name "conquest_enhanced_mechanics/convoy/spawn"}
					}
				}
			}
			{"conquest_enhanced_mechanics/convoy/at_flag"
				{condition
					{terms
						{"1.near"
							{units
								{source advanced}
								{group
									{select
										{tag
											{tag _convoy_on_mission}
										}
									}
									{include
										{prop
											{prop vehicle}
										}
										{state
											{state "operatable chassis_work inhabited"}
										}
									}
									{exclude
										{tag
											{tag convoy_to_safety}
										}
										{state
											{state dead}
										}
										{state
											{state user_control}
										}
										{state
											{state inactive}
										}
										{state
											{state linked}
										}
										{tag
											{tag _bot}
										}
										{tag
											{tag select_convoy_at_dest}
										}
									}
								}
								{amount 1
								}
							}
							{near_to
								{amount 1
								}
								{tag convoy_dest}
								{zone "combat"}
							}
							{distance 25}
						}
					}
				}
				{actions
					{"delay"
						{time 0.2}
					}
					{"entity_state"
						{selector
							{source advanced}
							{group
								{select
									{tag
										{tag _convoy_on_mission}
									}
								}
								{include
									{state
										{state "operatable chassis_work inhabited"}
									}
									{prop
										{prop vehicle}
									}
								}
								{exclude
									{state
										{state linked}
									}
									{state
										{state inactive}
									}
									{tag
										{tag _bot}
									}
									{state
										{state user_control}
									}
									{tag
										{tag convoy_to_safety}
									}
									{tag
										{tag select_convoy_at_dest}
									}
								}
							}
							{sort
								{type entity}
								{entity
									{tag convoy_dest}
								}
							}
							{amount 1
							}
						}
						{tag_add select_convoy_at_dest}
					}
					{"delay"
						{time 0.2}
					}
					{"select"
						{amount 1
						}
						{tag select_convoy_at_dest}
						{zone "combat"}
						{type vehicle}
						{state inhabited}
					}
					{"delay"
						{time 0.5}
					}
					{"wait"
						{selector
							{source current}
						}
						{time 8}
					}
					{"switch"
						{"case"
							{condition
								{type entities}
								{selector
									{source advanced}
									{group
										{select
											{tag
												{tag select_convoy_at_dest}
											}
										}
										{include
											{tag
												{tag _contains_ammo}
											}
											{prop
												{prop vehicle}
											}
											{state
												{state "operatable chassis_work inhabited"}
											}
										}
										{exclude
											{state
												{state user_control}
											}
											{state
												{state inactive}
											}
											{tag
												{tag _bot}
											}
										}
									}
								}
							}
							{"effect"
								{selector
									{source current}
								}
								{effect spawn_crate_from_convoy}
							}
							{"delay"
								{time 0.2}
							}
						}
					}
					{"action"
						{selector
							{source current}
						}
						{action move}
						{target
							{amount 1
							}
							{tag convoy_rtb}
						}
					}
					{"delay"
						{time 0.2}
					}
					{"entity_state"
						{selector
							{source current}
						}
						{tag_add convoy_to_safety}
						{tag_remove select_convoy_at_dest}
					}
					{"delay"
						{time 1}
					}
					{"trigger"
						{name "conquest_enhanced_mechanics/convoy/at_flag"}
					}
				}
			}
			{"conquest_enhanced_mechanics/convoy/unit_in_safety"
				{condition
					{terms
						{"1.near"
							{units
								{source advanced}
								{group
									{select
										{tag
											{tag convoy_to_safety}
										}
									}
									{include
										{prop
											{prop vehicle}
										}
										{state
											{state "operatable chassis_work inhabited"}
										}
									}
									{exclude
										{state
											{state dead}
										}
										{state
											{state inactive}
										}
										{state
											{state linked}
										}
										{state
											{state user_control}
										}
										{tag
											{tag _bot}
										}
									}
								}
							}
							{near_to
								{amount 1
								}
								{tag convoy_rtb}
							}
							{distance 10}
						}
					}
				}
				{actions
					{"delay"
						{time 0.2}
					}
					{"effect"
						{selector
							{source advanced}
							{group
								{select
									{tag
										{tag convoy_to_safety}
									}
								}
								{include
									{prop
										{prop vehicle}
									}
									{state
										{state "operatable chassis_work inhabited"}
									}
								}
								{exclude
									{state
										{state dead}
									}
									{state
										{state inactive}
									}
									{state
										{state linked}
									}
									{state
										{state user_control}
									}
									{tag
										{tag _bot}
									}
								}
							}
							{sort
								{type entity}
								{entity
									{tag convoy_rtb}
								}
							}
							{amount 1
							}
						}
						{effect hide_transports}
					}
					{"delay"
						{time 0.2}
					}
					{"trigger"
						{name "conquest_enhanced_mechanics/convoy/unit_in_safety"}
					}
				}
			}
			{"conquest_enhanced_mechanics/convoy/mission_end"
				{condition
					{expression "2 & 6 | (1 & !3 & !4 & 5) | 3"}
					{terms
						{"1.cmp_i"
							{var "convoy_wave_count$"}
							{op ">"}
							{value 0}
						}
						{"3.event"
							{id "convoy_event_failed"}
						}
						{"4.event"
							{id "convoy_event_active"}
						}
						{"2.trigger"
							{name "dcg2/victory/request_win"}
						}
						{"5.entities"
							{selector
								{source advanced}
								{group
									{select
										{tag
											{tag _convoy}
										}
									}
									{include
										{prop
											{prop vehicle}
										}
										{state
											{state "operatable chassis_work inhabited"}
										}
									}
									{exclude
										{state
											{state linked}
										}
										{state
											{state inactive}
										}
										{state
											{state user_control}
										}
										{tag
											{tag _bot}
										}
									}
								}
							}
							{count
								{op "=="}
								{value 0}
							}
						}
						{"6.cmp_i"
							{var "user_is_defender$"}
							{op "=="}
							{value 1}
						}
					}
				}
				{actions
					{"delay"
						{time 2}
					}
					{"switch"
						{"case"
							{condition
								{type trigger}
								{name "dcg2/victory/request_win"}
							}
							{"call"
								{function "complete_defend_convoy_task"}
							}
						}
						{"case"
							{condition
								{type event}
								{id "convoy_event_failed"}
							}
							{"call"
								{function "fail_defend_convoy_task"}
							}
						}
						{"case"
							{condition
								{type cmp_i}
								{var "acceptable_convoy_losses$"}
								{op "=="}
								{value 0}
							}
							{"call"
								{function "fail_defend_convoy_task"}
							}
						}
						{"default"
							{"call"
								{function "complete_defend_convoy_task"}
							}
						}
					}
					{"delay"
						{time 1}
					}
					{"event"
						{event "convoy_event_active"}
						{mode reset}
						{delay 0}
					}
				}
			}
			{"conquest_enhanced_mechanics/convoy/count_convoy_losses"
				{condition
					{terms
						{"1.entities"
							{selector
								{source advanced}
								{group
									{select
										{tag
											{tag _convoy}
										}
									}
									{include
										{zone
											{zone "gamezone"}
										}
									}
									{exclude
										{state
											{state operatable}
										}
										{state
											{state inactive}
										}
										{state
											{state chassis_work}
										}
										{state
											{state user_control}
										}
										{tag
											{tag _bot}
										}
										{tag
											{tag _escort_troops}
										}
									}
								}
								{group
									{select
										{tag
											{tag _convoy}
										}
									}
									{include
										{tag
											{tag _abandoned}
										}
									}
									{exclude
										{state
											{state user_control}
										}
										{tag
											{tag _escort_troops}
										}
									}
								}
							}
						}
					}
				}
				{actions
					{"delay"
						{time 0.1}
					}
					{"entity_state"
						{selector
							{source advanced}
							{group
								{select
									{tag
										{tag _convoy}
									}
								}
								{include
									{zone
										{zone "gamezone"}
									}
								}
								{exclude
									{state
										{state operatable}
									}
									{state
										{state inactive}
									}
									{state
										{state chassis_work}
									}
									{state
										{state user_control}
									}
									{tag
										{tag _bot}
									}
									{tag
										{tag _escort_troops}
									}
								}
							}
							{group
								{select
									{tag
										{tag _convoy}
									}
								}
								{include
									{tag
										{tag _abandoned}
									}
								}
								{exclude
									{state
										{state user_control}
									}
									{tag
										{tag _escort_troops}
									}
								}
							}
							{amount 1
							}
						}
						{tag_remove _convoy}
					}
					{"delay"
						{time 0.1}
					}
					{"set_i"
						{var "acceptable_convoy_losses$"}
						{op "-"}
						{value 1}
					}
					{"delay"
						{time 0.1}
					}
					{"call"
						{function "set_convoy_losses_counter"}
					}
					{"if"
						{condition
							{type cmp_i}
							{var "acceptable_convoy_losses$"}
							{op "=="}
							{value 0}
						}
						{"event"
							{event "convoy_event_failed"}
							{mode set}
							{delay 0}
						}
					}
					{"delay"
						{time 5}
					}
					{"trigger"
						{name "conquest_enhanced_mechanics/convoy/count_convoy_losses"}
					}
				}
			}
			{"conquest_enhanced_mechanics/convoy/convoy_losses_warning"
				{condition
					{expression "1 & !2"}
					{terms
						{"1.trigger"
							{name "conquest_enhanced_mechanics/convoy/count_convoy_losses"}
						}
						{"2.event"
							{id "talk_on"}
						}
					}
				}
				{actions
					{"delay"
						{time 1}
					}
					{"event"
						{event "talk_on"}
						{mode set}
						{delay 0}
					}
					{"delay"
						{time 0.1}
					}
					{"switch"
						{"case"
							{condition
								{type rand}
								{value 0.33}
							}
							{"talk"
								{selector
									{amount 1
									}
									{tag player}
									{type human}
								}
								{text "mission/multi/convoy_losses_warning_2"}
							}
						}
						{"case"
							{condition
								{type rand}
								{value 0.5}
							}
							{"talk"
								{selector
									{amount 1
									}
									{tag player}
									{type human}
								}
								{text "mission/multi/convoy_losses_warning_3"}
							}
						}
						{"default"
							{"talk"
								{selector
									{amount 1
									}
									{tag player}
									{type human}
								}
								{text "mission/multi/convoy_losses_warning_1"}
							}
						}
					}
					{"delay"
						{time 8}
					}
					{"event"
						{event "talk_on"}
						{mode reset}
						{delay 0}
					}
					{"delay"
						{time 0.1}
					}
					{"trigger"
						{name "conquest_enhanced_mechanics/convoy/convoy_losses_warning"}
					}
				}
			}
			{"conquest_enhanced_mechanics/convoy/convoy_almost_done_warning"
				{condition
					{expression "!2 & 3 & !4 & !5"}
					{terms
						{"1.cmp_i"
							{var "acceptable_convoy_losses$"}
							{op ">"}
							{value 0}
						}
						{"2.event"
							{id "convoy_event_active"}
						}
						{"3.cmp_i"
							{var "convoy_wave_count$"}
							{op ">"}
							{value 0}
						}
						{"4.event"
							{id "convoy_event_failed"}
						}
						{"5.event"
							{id "talk_on"}
						}
					}
				}
				{actions
					{"event"
						{event "talk_on"}
						{mode set}
						{delay 0}
					}
					{"delay"
						{time 0.1}
					}
					{"switch"
						{"default"
							{"talk"
								{selector
									{amount 1
									}
									{tag player}
									{type human}
								}
								{text "mission/multi/defend_convoy_win"}
							}
						}
					}
					{"delay"
						{time 8}
					}
					{"event"
						{event "talk_on"}
						{mode reset}
						{delay 0}
					}
				}
			}
			{"conquest_enhanced_mechanics/convoy/convoy_delivered_supplies_warning"
				{condition
					{expression "1 & !2"}
					{terms
						{"1.entities"
							{selector
								{tag _supplies_dropped}
								{type vehicle}
							}
						}
						{"2.event"
							{id "talk_on"}
						}
					}
				}
				{actions
					{"event"
						{event "talk_on"}
						{mode set}
						{delay 0}
					}
					{"entity_state"
						{selector
							{amount 1
							}
							{tag _supplies_dropped}
						}
						{tag_remove _supplies_dropped}
					}
					{"delay"
						{time 0.1}
					}
					{"switch"
						{"default"
							{"talk"
								{selector
									{amount 1
									}
									{tag player}
									{type human}
								}
								{text "mission/multi/convoy_ammo_alert"}
							}
						}
					}
					{"delay"
						{time 8}
					}
					{"event"
						{event "talk_on"}
						{mode reset}
						{delay 0}
					}
					{"delay"
						{time 0.1}
					}
					{"trigger"
						{name "conquest_enhanced_mechanics/convoy/convoy_delivered_supplies_warning"}
					}
				}
			}
			{"conquest_enhanced_mechanics/convoy/convoy_reward_warning"
				{condition
					{expression "1 & !2"}
					{terms
						{"1.entities"
							{selector
								{tag ce_tractor}
							}
						}
						{"2.event"
							{id "talk_on"}
						}
					}
				}
				{actions
					{"event"
						{event "talk_on"}
						{mode set}
						{delay 0}
					}
					{"delay"
						{time 0.1}
					}
					{"switch"
						{"default"
							{"talk"
								{selector
									{amount 1
									}
									{tag player}
									{type human}
								}
								{text "mission/multi/convoy_complete_reward_alert"}
							}
						}
					}
					{"delay"
						{time 8}
					}
					{"event"
						{event "talk_on"}
						{mode reset}
						{delay 0}
					}
				}
			} 

; ============= CAPTURE LOGI MISSION SCRIPTS ===================================

			{"conquest_enhanced_mechanics/find_abandoned_vehicle/spawn_obj_vehicle"
				{condition
					{terms
						{"1.cmp_i"
							{var "find_abandoned_veh_active$"}
							{op ">"}
							{value 0}
						}
						{"2.cmp_i"
							{var "bot_army$"}
							{op ">"}
							{value 0}
						}
						{"3.cmp_i"
							{var "garrison_end$"}
							{op ">"}
							{value 0}
						}
						{"4.entities"
							{selector
								{source advanced}
								{group
									{select
										{tag
											{tag player}
										}
									}
									{include
										{prop
											{prop human}
										}
										{state
											{state user_control}
										}
										{zone
											{zone "gamezone"}
										}
									}
									{exclude
										{state
											{state dead}
										}
									}
								}
							}
						}
					}
				}
				{actions
					{"delay"
						{time 1}
					}
					{"entity_state"
						{selector
							{source advanced}
							{group
								{select
									{tag
										{tag drop_zone}
									}
								}
								{include
									{zone
										{zone "fpc1"}
									}
								}
								{exclude
									{state
										{state inactive}
									}
									{tag
										{tag flag}
									}
								}
							}
							{amount 1
							}
							{sort
								{type entity}
								{entity
									{amount 1
									}
									{tag player_spawn}
								}
								{mode farthest}
							}
						}
						{tag_add abandoned_veh_spawn_option}
					}
					{"entity_state"
						{selector
							{source advanced}
							{group
								{select
									{tag
										{tag drop_zone}
									}
								}
								{include
									{zone
										{zone "fpc2"}
									}
								}
								{exclude
									{state
										{state inactive}
									}
									{tag
										{tag flag}
									}
								}
							}
							{amount 1
							}
							{sort
								{type entity}
								{entity
									{amount 1
									}
									{tag player_spawn}
								}
								{mode farthest}
							}
						}
						{tag_add abandoned_veh_spawn_option}
					}
					{"entity_state"
						{selector
							{source advanced}
							{group
								{select
									{tag
										{tag drop_zone}
									}
								}
								{include
									{zone
										{zone "fpc3"}
									}
								}
								{exclude
									{state
										{state inactive}
									}
									{tag
										{tag flag}
									}
								}
							}
							{amount 1
							}
							{sort
								{type entity}
								{entity
									{amount 1
									}
									{tag player_spawn}
								}
								{mode farthest}
							}
						}
						{tag_add abandoned_veh_spawn_option}
					}
					{"entity_state"
						{selector
							{source advanced}
							{group
								{select
									{tag
										{tag drop_zone}
									}
								}
								{include
									{zone
										{zone "fpc4"}
									}
								}
								{exclude
									{state
										{state inactive}
									}
									{tag
										{tag flag}
									}
								}
							}
							{amount 1
							}
							{sort
								{type entity}
								{entity
									{amount 1
									}
									{tag player_spawn}
								}
								{mode farthest}
							}
						}
						{tag_add abandoned_veh_spawn_option}
					}
					{"entity_state"
						{selector
							{source advanced}
							{group
								{select
									{tag
										{tag drop_zone}
									}
								}
								{include
									{zone
										{zone "fpc5"}
									}
								}
								{exclude
									{state
										{state inactive}
									}
									{tag
										{tag flag}
									}
								}
							}
							{amount 1
							}
							{sort
								{type entity}
								{entity
									{amount 1
									}
									{tag player_spawn}
								}
								{mode farthest}
							}
						}
						{tag_add abandoned_veh_spawn_option}
					}
					{"delay"
						{time 0.2}
					}
					{"if"
						{condition
							{type entities}
							{selector
								{tag fpc1}
								{zone "fpc1"}
							}
							{count
								{op "=="}
								{value 0}
							}
						}
						{"entity_state"
							{selector
								{tag abandoned_veh_spawn_option}
								{zone "fpc1"}
							}
							{tag_remove abandoned_veh_spawn_option}
						}
					}
					{"if"
						{condition
							{type entities}
							{selector
								{tag fpc2}
								{zone "fpc2"}
							}
							{count
								{op "=="}
								{value 0}
							}
						}
						{"entity_state"
							{selector
								{tag abandoned_veh_spawn_option}
								{zone "fpc2"}
							}
							{tag_remove abandoned_veh_spawn_option}
						}
					}
					{"if"
						{condition
							{type entities}
							{selector
								{tag fpc3}
								{zone "fpc3"}
							}
							{count
								{op "=="}
								{value 0}
							}
						}
						{"entity_state"
							{selector
								{tag abandoned_veh_spawn_option}
								{zone "fpc3"}
							}
							{tag_remove abandoned_veh_spawn_option}
						}
					}
					{"if"
						{condition
							{type entities}
							{selector
								{tag fpc4}
								{zone "fpc4"}
							}
							{count
								{op "=="}
								{value 0}
							}
						}
						{"entity_state"
							{selector
								{tag abandoned_veh_spawn_option}
								{zone "fpc4"}
							}
							{tag_remove abandoned_veh_spawn_option}
						}
					}
					{"if"
						{condition
							{type entities}
							{selector
								{tag fpc5}
								{zone "fpc5"}
							}
							{count
								{op "=="}
								{value 0}
							}
						}
						{"entity_state"
							{selector
								{tag abandoned_veh_spawn_option}
								{zone "fpc5"}
							}
							{tag_remove abandoned_veh_spawn_option}
						}
					}
					{"delay"
						{time 0.2}
					}
					{"switch"
						{"case"
							{condition
								{type cmp_i}
								{var "bot_army$"}
								{op "=="}
								{value 1}
							}
							{"entity_state"
								{selector
									{tag abandoned_veh_spawn_option}
								}
								{tag_add rus}
							}
						}
						{"case"
							{condition
								{type cmp_i}
								{var "bot_army$"}
								{op "=="}
								{value 2}
							}
							{"entity_state"
								{selector
									{tag abandoned_veh_spawn_option}
								}
								{tag_add ger}
							}
						}
						{"case"
							{condition
								{type cmp_i}
								{var "bot_army$"}
								{op "=="}
								{value 3}
							}
							{"entity_state"
								{selector
									{tag abandoned_veh_spawn_option}
								}
								{tag_add fin}
							}
						}
						{"case"
							{condition
								{type cmp_i}
								{var "bot_army$"}
								{op "=="}
								{value 4}
							}
							{"entity_state"
								{selector
									{tag abandoned_veh_spawn_option}
								}
								{tag_add usa}
							}
						}
						{"case"
							{condition
								{type cmp_i}
								{var "bot_army$"}
								{op "=="}
								{value 5}
							}
							{"entity_state"
								{selector
									{tag abandoned_veh_spawn_option}
								}
								{tag_add eng}
							}
						}
						{"default"
							{"entity_state"
								{selector
									{tag abandoned_veh_spawn_option}
								}
								{tag_add ger}
							}
						}
					}
					{"delay"
						{time 1}
					}
					{"effect"
						{selector
							{source advanced}
							{group
								{select
									{tag
										{tag abandoned_veh_spawn_option}
									}
								}
								{include
									{prop
										{prop logic_post}
									}
								}
							}
							{amount 1
							}
						}
						{effect spawn_abandoned_veh_for_event}
					}
				}
			}
			{"conquest_enhanced_mechanics/find_abandoned_vehicle/abandoned_veh_event_wanring"
				{condition
					{expression "1 & !2"}
					{terms
						{"1.entities"
							{selector
								{source advanced}
								{group
									{select
										{tag
											{tag abandoned_veh_obj}
										}
									}
									{include
										{prop
											{prop vehicle}
										}
										{state
											{state chassis_work}
										}
										{zone
											{zone "gamezone"}
										}
									}
									{exclude
										{state
											{state inhabited}
										}
										{state
											{state inactive}
										}
										{state
											{state user_control}
										}
										{state
											{state linked}
										}
										{tag
											{tag _bot}
										}
									}
								}
							}
						}
						{"2.event"
							{id "talk_on"}
						}
					}
				}
				{actions
					{"delay"
						{time 1}
					}
					{"event"
						{event "talk_on"}
						{mode set}
						{delay 0}
					}
					{"delay"
						{time 0.1}
					}
					{"talk"
						{selector
							{amount 1
							}
							{tag player}
							{type human}
						}
						{text "mission/multi/abandoned_veh_event"}
					}
					{"delay"
						{time 1}
					}
					{"call"
						{function "show_capture_abandoned_veh_task"}
					}
					{"delay"
						{time 8}
					}
					{"event"
						{event "talk_on"}
						{mode reset}
						{delay 0}
					}
				}
			}
			{"conquest_enhanced_mechanics/find_abandoned_vehicle/abandoned_veh_event_complete_warning"
				{condition
					{expression "1 & !2"}
					{terms
						{"1.entities"
							{selector
								{source advanced}
								{group
									{select
										{tag
											{tag abandoned_veh_obj}
										}
									}
									{include
										{prop
											{prop vehicle}
										}
										{state
											{state "operatable inhabited user_control"}
										}
										{zone
											{zone "gamezone"}
										}
									}
									{exclude
										{state
											{state inactive}
										}
										{state
											{state linked}
										}
										{tag
											{tag _bot}
										}
									}
								}
							}
						}
						{"2.event"
							{id "abandoned_veh_event_done"}
						}
					}
				}
				{actions
					{"delay"
						{time 1}
					}
					{"call"
						{function "complete_capture_abandoned_veh_task"}
					}
					{"event"
						{event "abandoned_veh_event_done"}
						{mode set}
						{delay 0}
					}
				}
			}
			{"conquest_enhanced_mechanics/find_abandoned_vehicle/abandoned_veh_event_failed"
				{condition
					{expression "1 & !2"}
					{terms
						{"1.entities"
							{selector
								{source advanced}
								{group
									{select
										{tag
											{tag abandoned_veh_obj}
										}
									}
									{include
										{prop
											{prop vehicle}
										}
										{zone
											{zone "gamezone"}
										}
										{destroyed_components
											{masks
												"body"
											}
										}
									}
									{exclude
										{state
											{state inhabited}
										}
										{state
											{state linked}
										}
										{tag
											{tag _bot}
										}
										{state
											{state operatable}
										}
									}
								}
								{group
									{select
										{tag
											{tag abandoned_veh_obj}
										}
									}
									{include
										{prop
											{prop vehicle}
										}
										{zone
											{zone "gamezone"}
										}
										{state
											{state "operatable inhabited"}
										}
									}
									{exclude
										{state
											{state user_control}
										}
										{state
											{state inactive}
										}
										{state
											{state linked}
										}
									}
								}
							}
						}
						{"2.event"
							{id "abandoned_veh_event_done"}
						}
					}
				}
				{actions
					{"delay"
						{time 1}
					}
					{"call"
						{function "fail_capture_abandoned_veh_task"}
					}
					{"event"
						{event "abandoned_veh_event_done"}
						{mode set}
						{delay 0}
					}
				}
			}