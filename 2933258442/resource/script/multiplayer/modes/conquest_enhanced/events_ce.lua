-- Percentage chance (between 0 and 1) to enable the Classic CE Radio Mechanics. Currently it is set as a random event with a 18% chance to occur per match.
-- and can be countered with a radio vehicle.
enableCommunicationsCutMechanics = 0.18

-- Chance to enable sabotage mechanic
enableSabotageMechanics = 0.35

-- Chance to enable AI drug enhancements for the match (20% per match)
enableAiDrugEnhancements = 0.20

-- Chance to enable the convoy escort event for the match (20% per match).
-- When it rolls on, acceptable_convoy_losses is set once to a random whole number
-- between the min and max below. The mission layer only runs the convoy event when
-- that var is above 0, so a failed roll leaves it at 0.
enableConvoyEvent = 0.20
convoyAcceptableLossesMin = 3
convoyAcceptableLossesMax = 5

-- Chance to enable the find-an-abandoned-vehicle event for the match (20% per match).
-- Attack missions only (the bot must be attacking). When it rolls on, the Lua sets the
-- mission var find_abandoned_veh_active to 1; otherwise it is written as 0.
enableFindAbandonedVehicleEvent = 0.20

-- Defaults live here so this file works without edits to runtime_config.lua.
-- Move the table there if you prefer all tuning values in one place.
ConquestRearAttack = ConquestRearAttack or {}

-- Chance to enable rear attack event
-- Chance to flip what side the ai spawns is located
ConquestConfig.RearAttack = ConquestConfig.RearAttack or {
	EventChance = 0.15, -- chance the event is active for the match
	ToggleChance = 0.50, -- chance the spawns swap sides before each attacker wave
}

ConquestConfig.AirRaid = ConquestConfig.AirRaid or {
	Chance = 0.08, -- chance the event happens this match (single roll)
	DelayMin = 0.5, -- the roll happens this long after prep time ends
	DelayMax = 6 * 60000,
	ActiveDelay = 30000,    -- time between the warning and the active variable
}
