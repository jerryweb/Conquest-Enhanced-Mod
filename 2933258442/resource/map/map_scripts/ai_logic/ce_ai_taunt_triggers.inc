; File created by Hawka
;==========================================================================================================

			{"ai/taunts/killed_officer"
				{condition
					{terms
						{"1.entities"
							{selector
								{source advanced}
								{group
									{select
										{tag
											{tag officer}
										}
									}
									{include
										{state
											{state "dead user_control"}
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
									}
								}
							}
						}
						{"2.rand"
							{value 0.4}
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
								{type rand}
								{value 0.4}
							}
							{"talk"
								{selector
									{amount 1
									}
									{tag _bot}
									{zone "gamezone"}
									{type human}
								}
								{text "mission/multi/officer_killed_1"}
							}
						}
						{"case"
							{condition
								{type rand}
								{value 0.4}
							}
							{"talk"
								{selector
									{amount 1
									}
									{tag _bot}
									{zone "gamezone"}
									{type human}
								}
								{text "mission/multi/officer_killed_2"}
							}
						}
						{"case"
							{condition
								{type rand}
								{value 0.4}
							}
							{"talk"
								{selector
									{amount 1
									}
									{tag _bot}
									{zone "gamezone"}
									{type human}
								}
								{text "mission/multi/officer_killed_3"}
							}
						}
						{"default"
							{"talk"
								{selector
									{amount 1
									}
									{tag _bot}
									{zone "gamezone"}
									{type human}
								}
								{text "mission/multi/officer_killed_4"}
							}
						}
					}
				}
			}
			{"ai/taunts/destroyed_heavy_tank"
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
										{state
											{state user_control}
										}
										{prop
											{prop heavy}
										}
										{prop
											{prop tank}
										}
										{broken_components
											{masks
												"body"
											}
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
											{state operatable}
										}
									}
								}
							}
						}
						{"2.rand"
							{value 0.4}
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
								{type rand}
								{value 0.35}
							}
							{"talk"
								{selector
									{amount 1
									}
									{tag _bot}
									{zone "gamezone"}
									{type human}
								}
								{text "mission/multi/heavy_tank_destroyed_1"}
							}
						}
						{"case"
							{condition
								{type rand}
								{value 0.40}
							}
							{"talk"
								{selector
									{amount 1
									}
									{tag _bot}
									{zone "gamezone"}
									{type human}
								}
								{text "mission/multi/heavy_tank_destroyed_2"}
							}
						}
						{"case"
							{condition
								{type rand}
								{value 0.4}
							}
							{"talk"
								{selector
									{amount 1
									}
									{tag _bot}
									{zone "gamezone"}
									{type human}
								}
								{text "mission/multi/heavy_tank_destroyed_3"}
							}
						}
						{"default"
							{"talk"
								{selector
									{amount 1
									}
									{tag _bot}
									{zone "gamezone"}
									{type human}
								}
								{text "mission/multi/generic_taunt_3"}
							}
						}
					}
				}
			}
			{"ai/taunts/destroyed_artillery"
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
										{state
											{state user_control}
										}
										{prop
											{prop cannon}
										}
										{prop
											{prop detect_artillery}
										}
										{broken_components
											{masks
												"body"
											}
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
											{state operatable}
										}
									}
								}
							}
						}
						{"2.rand"
							{value 0.4}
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
								{type rand}
								{value 0.35}
							}
							{"talk"
								{selector
									{amount 1
									}
									{tag _bot}
									{zone "gamezone"}
									{type human}
								}
								{text "mission/multi/artillery_destroyed_1"}
							}
						}
						{"case"
							{condition
								{type rand}
								{value 0.40}
							}
							{"talk"
								{selector
									{amount 1
									}
									{tag _bot}
									{zone "gamezone"}
									{type human}
								}
								{text "mission/multi/artillery_destroyed_2"}
							}
						}
						{"case"
							{condition
								{type rand}
								{value 0.45}
							}
							{"talk"
								{selector
									{amount 1
									}
									{tag _bot}
									{zone "gamezone"}
									{type human}
								}
								{text "mission/multi/artillery_destroyed_3"}
							}
						}
						{"default"
							{"talk"
								{selector
									{amount 1
									}
									{tag _bot}
									{zone "gamezone"}
									{type human}
								}
								{text "mission/multi/generic_taunt_3"}
							}
						}
					}
				}
			}
			{"ai/taunts/destroyed_radio_operator"
				{condition
					{terms
						{"1.entities"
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
											{state user_control}
										}
										{prop
											{prop vehicle}
										}
										{broken_components
											{masks
												"body"
											}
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
											{state operatable}
										}
									}
								}
							}
						}
						{"2.rand"
							{value 0.4}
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
								{type rand}
								{value 0.25}
							}
							{"talk"
								{selector
									{amount 1
									}
									{tag _bot}
									{zone "gamezone"}
									{type human}
								}
								{text "mission/multi/radio_car_destroyed_1"}
							}
						}
						{"case"
							{condition
								{type rand}
								{value 0.25}
							}
							{"talk"
								{selector
									{amount 1
									}
									{tag _bot}
									{zone "gamezone"}
									{type human}
								}
								{text "mission/multi/generic_taunt_1"}
							}
						}
						{"case"
							{condition
								{type rand}
								{value 0.25}
							}
							{"talk"
								{selector
									{amount 1
									}
									{tag _bot}
									{zone "gamezone"}
									{type human}
								}
								{text "mission/multi/generic_taunt_2"}
							}
						}
						{"default"
							{"talk"
								{selector
									{amount 1
									}
									{tag _bot}
									{zone "gamezone"}
									{type human}
								}
								{text "mission/multi/generic_taunt_3"}
							}
						}
					}
				}
			}