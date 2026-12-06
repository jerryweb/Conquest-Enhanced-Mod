; File created by Hawka
;==========================================================================================================
;============ CE TASKS ========================================

		{tasks
			{"radio_communications_active"
				{desc "mission/multi/new_radio_communication_objective"}
				{primary}
				{state hidden}
			}
			{"ce_event_sabotage"
				{desc "mission/multi/task_sabotage_event"}
				{secondary}
				{state hidden}
			}
			{"ce_event_ai_drugs"
				{desc "mission/multi/task_ai_drug_event"}
				{secondary}
				{state hidden}
			}
			{"ce_event_rear_attack"
				{desc "mission/multi/task_rear_attack_event"}
				{secondary}
				{state hidden}
			}
			{"defend_convoy"
				{desc "mission/multi/task_defend_convoy_event"}
				{state hidden}
				{point convoy_route_pointer}
			}
			{"prep_convoy_defenses"
				{desc "mission/multi/task_prep_convoy_route_event"}
				{state hidden}
			}
			{"capture_abandoned_veh"
				{desc "mission/multi/task_capture_abandoned_veh_event"}
				{primary}
				{state hidden}
			}
		}

