; File created by Hawka
;=========================================================================================================
; Vanilla var includes
(include "../multi/dcg_functions.inc")

;============ SPAWN ========================================
			{"ai_rear_attack_notify"
				{"sound"
					{name "interface/morse"}
				}
				{"switch"
					{"case"
						{condition
							{type rand}
							{value 0.33}
						}
						{"talk"
							{selector
								{source advanced}
								{group
									{select
										{tag
											{tag player}
										}
										{zone
											{zone "gamezone"}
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
								}
								{amount 1
								}
							}
							{text "mission/multi/rear_attack_1"}
						}
					}
					{"case"
						{condition
							{type rand}
							{value 0.33}
						}
						{"talk"
							{selector
								{source advanced}
								{group
									{select
										{tag
											{tag player}
										}
										{zone
											{zone "gamezone"}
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
								}
								{amount 1
								}
							}
							{text "mission/multi/rear_attack_2"}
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
											{tag player}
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
								{amount 1
								}
							}
							{text "mission/multi/rear_attack_3"}
						}
					}
				}
				{"delay"
					{time 0.2}
				}
				{"entity_state"
					{selector
						{source advanced}
						{group
							{select
								{tag
									{tag arrow_enemy}
								}
							}
						}
					}
					{tag_remove hidden}
					{inactive off}
				}
				{"delay"
					{time 0.5}
				}
				{"entity_state"
					{selector
						{source advanced}
						{group
							{select
								{tag
									{tag arrow_enemy}
								}
							}
						}
					}
					{inactive on}
				}
				{"delay"
					{time 0.5}
				}
				{"entity_state"
					{selector
						{source advanced}
						{group
							{select
								{tag
									{tag arrow_enemy}
								}
							}
						}
					}
					{tag_remove hidden}
					{inactive off}
				}
				{"delay"
					{time 0.5}
				}
				{"entity_state"
					{selector
						{source advanced}
						{group
							{select
								{tag
									{tag arrow_enemy}
								}
							}
						}
					}
					{inactive on}
				}
				{"delay"
					{time 0.5}
				}
				{"entity_state"
					{selector
						{source advanced}
						{group
							{select
								{tag
									{tag arrow_enemy}
								}
							}
						}
					}
					{tag_remove hidden}
					{inactive off}
				}
				{"delay"
					{time 0.5}
				}
				{"entity_state"
					{selector
						{source advanced}
						{group
							{select
								{tag
									{tag arrow_enemy}
								}
							}
						}
					}
					{inactive on}
				}
				{"delay"
					{time 0.5}
				}
				{"entity_state"
					{selector
						{source advanced}
						{group
							{select
								{tag
									{tag arrow_enemy}
								}
							}
						}
					}
					{tag_remove hidden}
					{inactive off}
				}
				{"delay"
					{time 0.5}
				}
				{"entity_state"
					{selector
						{source advanced}
						{group
							{select
								{tag
									{tag arrow_enemy}
								}
							}
						}
					}
					{inactive on}
				}
				{"delay"
					{time 0.5}
				}
				{"entity_state"
					{selector
						{source advanced}
						{group
							{select
								{tag
									{tag arrow_enemy}
								}
							}
						}
					}
					{inactive off}
				}
				{"delay"
					{time 0.5}
				}
				{"entity_state"
					{selector
						{source advanced}
						{group
							{select
								{tag
									{tag arrow_enemy}
								}
							}
						}
					}
					{inactive on}
				}
				{"delay"
					{time 0.5}
				}
				{"entity_state"
					{selector
						{source advanced}
						{group
							{select
								{tag
									{tag arrow_enemy}
								}
							}
						}
					}
					{inactive off}
				}
				{"delay"
					{time 0.5}
				}
				{"entity_state"
					{selector
						{source advanced}
						{group
							{select
								{tag
									{tag arrow_enemy}
								}
							}
						}
					}
					{inactive on}
				}
				{"delay"
					{time 0.5}
				}
				{"entity_state"
					{selector
						{source advanced}
						{group
							{select
								{tag
									{tag arrow_enemy}
								}
							}
						}
					}
					{inactive off}
				}
				{"delay"
					{time 0.5}
				}
				{"entity_state"
					{selector
						{source advanced}
						{group
							{select
								{tag
									{tag arrow_enemy}
								}
							}
						}
					}
					{inactive on}
				}
				{"delay"
					{time 0.5}
				}
				{"entity_state"
					{selector
						{source advanced}
						{group
							{select
								{tag
									{tag arrow_enemy}
								}
							}
						}
					}
					{inactive off}
				}
				{"delay"
					{time 0.5}
				}
				{"entity_state"
					{selector
						{source advanced}
						{group
							{select
								{tag
									{tag arrow_enemy}
								}
							}
						}
					}
					{inactive on}
				}
				{"delay"
					{time 0.5}
				}
				{"entity_state"
					{selector
						{source advanced}
						{group
							{select
								{tag
									{tag arrow_enemy}
								}
							}
						}
					}
					{inactive off}
				}
				{"call"
					{function "show_rear_attack_objective"}
				}
			}
			{"ce_register_sabotage_vehicles"
				{"select"
					{source advanced}
					{group
						{select
							{tag
								{tag _ai}
							}
						}
						{include
							{prop
								{prop vehicle}
							}
							{state
								{state operatable}
							}
							{zone
								{zone "gamezone"}
							}
						}
						{exclude
							{state
								{state user_control}
							}
							{state
								{state inactive}
							}
							{prop
								{prop airborne}
							}
							{tag
								{tag _user}
							}
							{tag
								{tag _user_ally}
							}
							{tag
								{tag supplies}
							}
						}
					}
				}
				{"entity_state"
					{tag_add sabotage_possible}
				}
			}
			{"ce_arm_garrison_sabotage"
				{"select"
					{source advanced}
					{group
						{select
							{tag
								{tag "+garrisoned"}
							}
							{tag
								{tag cmp_def}
							}
							{tag
								{tag cmp_mg}
							}
						}
						{include
							{prop
								{prop vehicle}
							}
							{state
								{state operatable}
							}
							{zone
								{zone "gamezone"}
							}
						}
						{exclude
							{state
								{state user_control}
							}
							{state
								{state inactive}
							}
							{prop
								{prop airborne}
							}
							{tag
								{tag _user}
							}
							{tag
								{tag _user_ally}
							}
							{tag
								{tag supplies}
							}
						}
					}
				}
				{"entity_state"
					{tag_add sabotage_possible}
				}
			}

;============ AI ARTILLERY ========================================
			{"alert_player_of_signaller"
				{"switch"
					{"case"
						{condition
							{type rand}
							{value 0.33}
						}
						{"talk"
							{selector
								{source advanced}
								{ignore_captured_by_user 0}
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
							{text "mission/multi/enemy_artillery_signaler_on_field_1"}
						}
					}
					{"case"
						{condition
							{type rand}
							{value 0.33}
						}
						{"talk"
							{selector
								{source advanced}
								{ignore_captured_by_user 0}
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
							{text "mission/multi/enemy_artillery_signaler_on_field_2"}
						}
					}
					{"default"
						{"talk"
							{selector
								{source advanced}
								{ignore_captured_by_user 0}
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
							{text "mission/multi/enemy_artillery_signaler_on_field_3"}
						}
					}
				}
			}

;============ AI ORDERS LOGIC  ========================================
			{"issue_idle_squad_orders"
				{"delay"
					{time 10}
				}
				{"effect"
					{effect tag_squad_need_next_order}
				}
			}

;============ RADIO ========================================
			{"set_ai_minimap_ables"
				{"delay"
					{time 1}
				}
				{"switch"
					{"case"
						{condition
							{type cmp_i}
							{var "radio_active$"}
							{op "=="}
							{value 1}
						}
						{"ables"
							{selector
								{source advanced}
								{group
									{select
										{zone
											{zone "gamezone"}
										}
										{tag
											{tag cmp_def}
										}
										{tag
											{tag _def}
										}
										{tag
											{tag _bot}
										}
									}
									{include
										{state
											{state operatable}
										}
									}
									{exclude
										{state
											{state inactive}
										}
										{player
											{player "0"}
										}
										{prop
											{prop airborne}
										}
									}
								}
								{group
									{select
										{zone
											{zone "gamezone"}
										}
										{tag
											{tag cmp_def}
										}
										{tag
											{tag _def}
										}
										{tag
											{tag _bot}
										}
									}
									{include
										{state
											{state "operatable inhabited"}
										}
										{prop
											{prop airborne}
										}
									}
									{exclude
										{state
											{state inactive}
										}
										{player
											{player "0"}
										}
									}
								}
							}
							{add minimap}
						}
					}
					{"default"
						{"switch"
							{"case"
								{condition
									{type cmp_i}
									{var "user_is_defender$"}
									{op "=="}
									{value 1}
								}
								{"ables"
									{selector
										{source advanced}
										{group
											{select
												{zone
													{zone "gamezone"}
												}
												{zone_ex
													{zone "gamezone"}
												}
											}
											{include
												{prop
													{prop human}
												}
											}
											{exclude
												{state
													{state dead}
												}
												{tag
													{tag hidden}
												}
												{state
													{state user_control}
												}
												{tag
													{tag cmp_def}
												}
												{tag
													{tag _def}
												}
												{tag
													{tag _user_ally}
												}
												{player
													{player "0"}
												}
											}
										}
										{group
											{select
												{zone
													{zone "gamezone"}
												}
												{zone_ex
													{zone "gamezone"}
												}
											}
											{include
												{prop
													{prop vehicle}
												}
												{state
													{state inhabited}
												}
											}
											{exclude
												{tag
													{tag hidden}
												}
												{state
													{state user_control}
												}
												{tag
													{tag cmp_def}
												}
												{tag
													{tag _def}
												}
												{tag
													{tag _user_ally}
												}
												{player
													{player "0"}
												}
												{prop
													{prop airborne}
												}
											}
										}
									}
									{remove minimap}
								}
							}
							{"default"
								{"ables"
									{selector
										{source advanced}
										{group
											{select
												{zone
													{zone "gamezone"}
												}
											}
											{include
												{state
													{state operatable}
												}
											}
											{exclude
												{tag
													{tag hidden}
												}
												{state
													{state user_control}
												}
												{state
													{state inactive}
												}
												{state
													{state dead}
												}
												{prop
													{prop airborne}
												}
											}
										}
									}
									{remove minimap}
								}
							}
						}
					}
				}
				{"delay"
					{time 1}
				}
				{"ables"
					{selector
						{source advanced}
						{group
							{select
								{zone
									{zone "gamezone"}
								}
								{zone_ex
									{zone "gamezone"}
								}
							}
							{include
								{prop
									{prop vehicle}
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
									{state dead}
								}
								{prop
									{prop airborne}
								}
							}
						}
					}
					{add minimap}
				}
			}
			{"alert_radio_down"
				{"timer"
					{time 5}
					{title "mission/multi/disable_radio"}
				}
				{## "sound"
					{name "interface/task_fail"}
				}
				{"call"
					{function "fail_radio_objective"}
				}
				{"delay"
					{time 3}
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
								{state
									{state user_control}
								}
								{prop
									{prop human}
								}
							}
						}
						{amount 1
						}
					}
					{text "mission/multi/radio_vehicle_unmanned"}
				}
			}
			{"show_radio_objective"
				{"task"
					{name "radio_communications_active"}
				}
				{"sound"
					{name "mission/task_new"}
				}
			}
			{"complete_radio_objective"
				{"task"
					{name "radio_communications_active"}
					{state complete}
				}
				{"sound"
					{name "mission/task_fulfilled"}
				}
			}
			{"fail_radio_objective"
				{"task"
					{name "radio_communications_active"}
					{state fail}
				}
				{"sound"
					{name "mission/task_fail"}
				}
			}
			{"radio_came_up"
				{"timer"
					{time 5}
					{title "mission/multi/enable_radio"}
				}
				{"call"
					{function "complete_radio_objective"}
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
			}
			{"radio_went_down"
				{"call"
					{function "alert_radio_down"}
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
			}

;============ EVENTS ========================================
			{"show_sabotage_objective"
				{"task"
					{name "ce_event_sabotage"}
				}
				{"sound"
					{name "mission/ping_scenario"}
				}
			}
			{"show_ai_drug_objective"
				{"task"
					{name "ce_event_ai_drugs"}
				}
				{"sound"
					{name "mission/ping_scenario"}
				}
			}
			{"show_rear_attack_objective"
				{"task"
					{name "ce_event_rear_attack"}
				}
				{"sound"
					{name "mission/ping_scenario"}
				}
			}
			{"complete_sabotage_objective"
				{"task"
					{name "ce_event_sabotage"}
					{state complete}
				}
			}
			{"complete_ai_drug_objective"
				{"task"
					{name "ce_event_ai_drugs"}
					{state complete}
				}
			}
			{"complete_rear_attack_objective"
				{"task"
					{name "ce_event_rear_attack"}
					{state complete}
				}
			}

			{"show_defend_convoy_task"
				{"task"
					{name "defend_convoy"}
				}
				{"sound"
					{name "mission/task_new"}
				}
			}
			{"show_prep_convoy_defenses_task"
				{"task"
					{name "prep_convoy_defenses"}
				}
				{"sound"
					{name "mission/task_new"}
				}
			}
			{"complete_prep_convoy_defenses"
				{"task"
					{name "prep_convoy_defenses"}
					{state complete}
				}
				{"sound"
					{name "mission/task_complete"}
				}
			}
			{"complete_defend_convoy_task"
				{"task"
					{name "defend_convoy"}
					{state complete}
				}
				{"sound"
					{name "mission/task_fulfilled"}
				}
				{"objective_progress"
					{hide}
					{set 0}
					{add 0}
					{title "mission/multi/acceptable_convoy_losses_1_label"}
				}
				{"delay"
					{time 1}
				}
				{"effect"
					{selector
						{source standart}
						{amount 1
						}
						{tag player_spawn}
					}
					{effect spawn_ce_tractor_mp}
				}
			}
			{"fail_defend_convoy_task"
				{"task"
					{name "defend_convoy"}
					{state fail}
				}
				{"sound"
					{name "mission/task_fail"}
				}
			}
			{"set_convoy_losses_counter"
				{"switch"
					{"case"
						{condition
							{type cmp_i}
							{var "acceptable_convoy_losses$"}
							{op "=="}
							{value 12}
						}
						{"objective_progress"
							{set 0}
							{add 0}
							{title "mission/multi/acceptable_convoy_losses_12_label"}
						}
					}
					{"case"
						{condition
							{type cmp_i}
							{var "acceptable_convoy_losses$"}
							{op "=="}
							{value 11}
						}
						{"objective_progress"
							{hide}
							{set 0}
							{add 0}
							{title "mission/multi/acceptable_convoy_losses_12_label"}
						}
						{"objective_progress"
							{set 0}
							{add 0}
							{title "mission/multi/acceptable_convoy_losses_11_label"}
						}
					}
					{"case"
						{condition
							{type cmp_i}
							{var "acceptable_convoy_losses$"}
							{op "=="}
							{value 10}
						}
						{"objective_progress"
							{hide}
							{set 0}
							{add 0}
							{title "mission/multi/acceptable_convoy_losses_11_label"}
						}
						{"objective_progress"
							{set 0}
							{add 0}
							{title "mission/multi/acceptable_convoy_losses_10_label"}
						}
					}
					{"case"
						{condition
							{type cmp_i}
							{var "acceptable_convoy_losses$"}
							{op "=="}
							{value 9}
						}
						{"objective_progress"
							{hide}
							{set 0}
							{add 0}
							{title "mission/multi/acceptable_convoy_losses_10_label"}
						}
						{"objective_progress"
							{set 0}
							{add 0}
							{title "mission/multi/acceptable_convoy_losses_9_label"}
						}
					}
					{"case"
						{condition
							{type cmp_i}
							{var "acceptable_convoy_losses$"}
							{op "=="}
							{value 8}
						}
						{"objective_progress"
							{hide}
							{set 0}
							{add 0}
							{title "mission/multi/acceptable_convoy_losses_9_label"}
						}
						{"objective_progress"
							{set 0}
							{add 0}
							{title "mission/multi/acceptable_convoy_losses_8_label"}
						}
					}
					{"case"
						{condition
							{type cmp_i}
							{var "acceptable_convoy_losses$"}
							{op "=="}
							{value 7}
						}
						{"objective_progress"
							{hide}
							{set 0}
							{add 0}
							{title "mission/multi/acceptable_convoy_losses_8_label"}
						}
						{"objective_progress"
							{set 0}
							{add 0}
							{title "mission/multi/acceptable_convoy_losses_7_label"}
						}
					}
					{"case"
						{condition
							{type cmp_i}
							{var "acceptable_convoy_losses$"}
							{op "=="}
							{value 6}
						}
						{"objective_progress"
							{hide}
							{set 0}
							{add 0}
							{title "mission/multi/acceptable_convoy_losses_7_label"}
						}
						{"objective_progress"
							{set 0}
							{add 0}
							{title "mission/multi/acceptable_convoy_losses_6_label"}
						}
					}
					{"case"
						{condition
							{type cmp_i}
							{var "acceptable_convoy_losses$"}
							{op "=="}
							{value 5}
						}
						{"objective_progress"
							{hide}
							{set 0}
							{add 0}
							{title "mission/multi/acceptable_convoy_losses_6_label"}
						}
						{"objective_progress"
							{set 0}
							{add 0}
							{title "mission/multi/acceptable_convoy_losses_5_label"}
						}
					}
					{"case"
						{condition
							{type cmp_i}
							{var "acceptable_convoy_losses$"}
							{op "=="}
							{value 4}
						}
						{"objective_progress"
							{hide}
							{set 0}
							{add 0}
							{title "mission/multi/acceptable_convoy_losses_5_label"}
						}
						{"objective_progress"
							{set 0}
							{add 0}
							{title "mission/multi/acceptable_convoy_losses_4_label"}
						}
					}
					{"case"
						{condition
							{type cmp_i}
							{var "acceptable_convoy_losses$"}
							{op "=="}
							{value 3}
						}
						{"objective_progress"
							{hide}
							{set 0}
							{add 0}
							{title "mission/multi/acceptable_convoy_losses_4_label"}
						}
						{"objective_progress"
							{set 0}
							{add 0}
							{title "mission/multi/acceptable_convoy_losses_3_label"}
						}
					}
					{"case"
						{condition
							{type cmp_i}
							{var "acceptable_convoy_losses$"}
							{op "=="}
							{value 2}
						}
						{"objective_progress"
							{hide}
							{set 0}
							{add 0}
							{title "mission/multi/acceptable_convoy_losses_3_label"}
						}
						{"objective_progress"
							{set 0}
							{add 0}
							{title "mission/multi/acceptable_convoy_losses_2_label"}
						}
					}
					{"case"
						{condition
							{type cmp_i}
							{var "acceptable_convoy_losses$"}
							{op "=="}
							{value 1}
						}
						{"objective_progress"
							{hide}
							{set 0}
							{add 0}
							{title "mission/multi/acceptable_convoy_losses_2_label"}
						}
						{"objective_progress"
							{set 0}
							{add 0}
							{title "mission/multi/acceptable_convoy_losses_1_label"}
						}
					}
					{"case"
						{condition
							{type cmp_i}
							{var "acceptable_convoy_losses$"}
							{op "=="}
							{value 0}
						}
						{"objective_progress"
							{hide}
							{set 0}
							{add 0}
							{title "mission/multi/acceptable_convoy_losses_1_label"}
						}
					}
				}
			}


			{"show_capture_abandoned_veh_task"
				{"task"
					{name "capture_abandoned_veh"}
				}
				{"sound"
					{name "mission/task_new"}
				}
			}
			{"complete_capture_abandoned_veh_task"
				{"task"
					{name "capture_abandoned_veh"}
					{state complete}
				}
				{"sound"
					{name "mission/task_fulfilled"}
				}
			}
			{"fail_capture_abandoned_veh_task"
				{"task"
					{name "capture_abandoned_veh"}
					{state fail}
				}
				{"sound"
					{name "mission/task_fail"}
				}
			}

