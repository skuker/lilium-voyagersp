/*
===========================================================================
Copyright (C) 2000 - 2013, Raven Software, Inc.
Copyright (C) 2025 - 2026, Lilium Voyager SP contributors

Adapted from Star Trek Voyager: Elite Force SP source code.

This file is part of the Lilium Voyager SP source code.

Lilium Voyager SP is free software; you can redistribute it and/or modify it
under the terms of the GNU General Public License version 2 as
published by the Free Software Foundation.
===========================================================================
*/

// Q3_StringTables.h - String-to-ID mapping tables for ICARUS SET_ commands
// These tables allow ICARUS scripts to reference commands by name

#ifndef __Q3_STRINGTABLES__
#define __Q3_STRINGTABLES__

#include "../qcommon/q_shared.h"

// Generic string-to-ID mapping entry
typedef struct stringID_s
{
	const char	*name;
	int			id;
} stringID_t;

// Lookup function: find ID by string name
int GetIDForString( const stringID_t *table, const char *string );

// Lookup function: find string name by ID
const char *GetStringForID( const stringID_t *table, int id );


// ======================================================================
// SET_ command string table
// ======================================================================

static const stringID_t setTable[] =
{
	{ "PARM1",				SET_PARM1 },
	{ "PARM2",				SET_PARM2 },
	{ "PARM3",				SET_PARM3 },
	{ "PARM4",				SET_PARM4 },
	{ "PARM5",				SET_PARM5 },
	{ "PARM6",				SET_PARM6 },
	{ "PARM7",				SET_PARM7 },
	{ "PARM8",				SET_PARM8 },
	{ "PARM9",				SET_PARM9 },
	{ "PARM10",				SET_PARM10 },
	{ "PARM11",				SET_PARM11 },
	{ "PARM12",				SET_PARM12 },
	{ "PARM13",				SET_PARM13 },
	{ "PARM14",				SET_PARM14 },
	{ "PARM15",				SET_PARM15 },
	{ "PARM16",				SET_PARM16 },

	// Script triggers
	{ "SPAWNSCRIPT",		SET_SPAWNSCRIPT },
	{ "IDLESCRIPT",			SET_IDLESCRIPT },
	{ "TOUCHSCRIPT",		SET_TOUCHSCRIPT },
	{ "USESCRIPT",			SET_USESCRIPT },
	{ "AWAKESCRIPT",		SET_AWAKESCRIPT },
	{ "ANGERSCRIPT",		SET_ANGERSCRIPT },
	{ "ATTACKSCRIPT",		SET_ATTACKSCRIPT },
	{ "VICTORYSCRIPT",		SET_VICTORYSCRIPT },
	{ "LOSTENEMYSCRIPT",	SET_LOSTENEMYSCRIPT },
	{ "PAINSCRIPT",			SET_PAINSCRIPT },
	{ "FLEESCRIPT",			SET_FLEESCRIPT },
	{ "DEATHSCRIPT",		SET_DEATHSCRIPT },
	{ "DELAYEDSCRIPT",		SET_DELAYEDSCRIPT },
	{ "BLOCKEDSCRIPT",		SET_BLOCKEDSCRIPT },
	{ "FFIRESCRIPT",		SET_FFIRESCRIPT },
	{ "FFDEATHSCRIPT",		SET_FFDEATHSCRIPT },
	{ "PRECACHE",			SET_PRECACHE },
	{ "VIDEO_PLAY",			SET_VIDEO_PLAY },

	// Entity targeting
	{ "ENEMY",				SET_ENEMY },
	{ "LEADER",				SET_LEADER },
	{ "NAVGOAL",			SET_NAVGOAL },
	{ "CAPTURE",			SET_CAPTURE },
	{ "HIDING",				SET_HIDING },
	{ "VIEWTARGET",			SET_VIEWTARGET },
	{ "SQUADNAME",			SET_SQUADNAME },
	{ "TARGETNAME",			SET_TARGETNAME },
	{ "PAINTARGET",			SET_PAINTARGET },
	{ "CAMERA_GROUP",		SET_CAMERA_GROUP },
	{ "LOOK_TARGET",		SET_LOOK_TARGET },
	{ "CAPTIONTEXTCOLOR",	SET_CAPTIONTEXTCOLOR },
	{ "CENTERTEXTCOLOR",	SET_CENTERTEXTCOLOR },
	{ "SCROLLTEXTCOLOR",	SET_SCROLLTEXTCOLOR },
	{ "COPY_ORIGIN",		SET_COPY_ORIGIN },
	{ "DEFEND_TARGET",		SET_DEFEND_TARGET },
	{ "TARGET",				SET_TARGET },
	{ "TARGET2",			SET_TARGET2 },
	{ "LOCATION",			SET_LOCATION },
	{ "PLUG_TARGET",		SET_PLUG_TARGET },
	{ "REMOVE_TARGET",		SET_REMOVE_TARGET },
	{ "LOADGAME",			SET_LOADGAME },
	{ "CON_COMMAND",		SET_CON_COMMAND },
	{ "LOCKYAW",			SET_LOCKYAW },
	{ "FULLNAME",			SET_FULLNAME },
	{ "SCROLLTEXT",			SET_SCROLLTEXT },
	{ "LCARSTEXT",			SET_LCARSTEXT },

	// Vectors
	{ "ORIGIN",				SET_ORIGIN },
	{ "ANGLES",				SET_ANGLES },
	{ "VELOCITY",			SET_VELOCITY },
	{ "AVELOCITY",			SET_AVELOCITY },
	{ "TELEPORT_DEST",		SET_TELEPORT_DEST },

	// Floats
	{ "XVELOCITY",			SET_XVELOCITY },
	{ "YVELOCITY",			SET_YVELOCITY },
	{ "ZVELOCITY",			SET_ZVELOCITY },
	{ "DPITCH",				SET_DPITCH },
	{ "DYAW",				SET_DYAW },
	{ "TIMESCALE",			SET_TIMESCALE },
	{ "VISRANGE",			SET_VISRANGE },
	{ "EARSHOT",			SET_EARSHOT },
	{ "VIGILANCE",			SET_VIGILANCE },
	{ "GRAVITY",			SET_GRAVITY },
	{ "PLAYER_WIDTH",		SET_PLAYER_WIDTH },
	{ "FACEAUX",			SET_FACEAUX },
	{ "FACEBLINK",			SET_FACEBLINK },
	{ "FACEBLINKFROWN",		SET_FACEBLINKFROWN },
	{ "FACEFROWN",			SET_FACEFROWN },
	{ "FACENORMAL",			SET_FACENORMAL },
	{ "WAIT",				SET_WAIT },
	{ "FOLLOWDIST",			SET_FOLLOWDIST },

	// Ints
	{ "ANIM_HOLDTIME_LOWER",	SET_ANIM_HOLDTIME_LOWER },
	{ "ANIM_HOLDTIME_UPPER",	SET_ANIM_HOLDTIME_UPPER },
	{ "ANIM_HOLDTIME_BOTH",	SET_ANIM_HOLDTIME_BOTH },
	{ "HEALTH",				SET_HEALTH },
	{ "ARMOR",				SET_ARMOR },
	{ "WALKSPEED",			SET_WALKSPEED },
	{ "RUNSPEED",			SET_RUNSPEED },
	{ "YAWSPEED",			SET_YAWSPEED },
	{ "AGGRESSION",			SET_AGGRESSION },
	{ "AIM",				SET_AIM },
	{ "FRICTION",			SET_FRICTION },
	{ "SHOOTDIST",			SET_SHOOTDIST },
	{ "HFOV",				SET_HFOV },
	{ "VFOV",				SET_VFOV },
	{ "DELAYSCRIPTTIME",	SET_DELAYSCRIPTTIME },
	{ "FORWARDMOVE",		SET_FORWARDMOVE },
	{ "RIGHTMOVE",			SET_RIGHTMOVE },
	{ "STARTFRAME",			SET_STARTFRAME },
	{ "ENDFRAME",			SET_ENDFRAME },
	{ "WIDTH",				SET_WIDTH },
	{ "HEIGHT",				SET_HEIGHT },
	{ "CROUCHHEIGHT",		SET_CROUCHHEIGHT },
	{ "COUNT",				SET_COUNT },
	{ "SHOT_SPACING",		SET_SHOT_SPACING },
	{ "MISSIONSTATUSTIME",	SET_MISSIONSTATUSTIME },
	{ "MAX_AMMO",			SET_MAX_AMMO },

	// Booleans
	{ "IGNOREPAIN",			SET_IGNOREPAIN },
	{ "IGNOREENEMIES",		SET_IGNOREENEMIES },
	{ "IGNOREALERTS",		SET_IGNOREALERTS },
	{ "STRAIGHTTOGOAL",		SET_STRAIGHTTOGOAL },
	{ "DONTSHOOT",			SET_DONTSHOOT },
	{ "NOTARGET",			SET_NOTARGET },
	{ "DONTFIRE",			SET_DONTFIRE },
	{ "NOSLOWDOWN",			SET_NOSLOWDOWN },
	{ "LOCKED_ENEMY",		SET_LOCKED_ENEMY },
	{ "CROUCHED",			SET_CROUCHED },
	{ "WALKING",			SET_WALKING },
	{ "RUNNING",			SET_RUNNING },
	{ "CAREFUL",			SET_CAREFUL },
	{ "UNDYING",			SET_UNDYING },
	{ "NOAVOID",			SET_NOAVOID },
	{ "BEAM",				SET_BEAM },
	{ "CREATEFORMATION",	SET_CREATEFORMATION },
	{ "SOLID",				SET_SOLID },
	{ "PLAYER_USABLE",		SET_PLAYER_USABLE },
	{ "LOOP_ANIM",			SET_LOOP_ANIM },
	{ "INTERFACE",			SET_INTERFACE },
	{ "SHIELDS",			SET_SHIELDS },
	{ "INVISIBLE",			SET_INVISIBLE },
	{ "GREET_ALLIES",		SET_GREET_ALLIES },
	{ "VIDEO_FADE_IN",		SET_VIDEO_FADE_IN },
	{ "VIDEO_FADE_OUT",		SET_VIDEO_FADE_OUT },
	{ "PLAYER_LOCKED",		SET_PLAYER_LOCKED },
	{ "NO_KNOCKBACK",		SET_NO_KNOCKBACK },
	{ "ALT_FIRE",			SET_ALT_FIRE },
	{ "NO_RESPONSE",		SET_NO_RESPONSE },
	{ "INVINCIBLE",			SET_INVINCIBLE },
	{ "MISSIONSTATUSACTIVE",SET_MISSIONSTATUSACTIVE },
	{ "NO_COMBAT_TALK",		SET_NO_COMBAT_TALK },
	{ "TREASONED",			SET_TREASONED },

	// Calls
	{ "DETPACK",			SET_DETPACK },
	{ "BOLTON_ON",			SET_BOLTON_ON },
	{ "BOLTON_OFF",			SET_BOLTON_OFF },
	{ "BEAMIN_BOLTON",		SET_BEAMIN_BOLTON },
	{ "BEAMOUT_BOLTON",		SET_BEAMOUT_BOLTON },
	{ "BOLTON_DROP",		SET_BOLTON_DROP },
	{ "BOLTON_ACTIVE",		SET_BOLTON_ACTIVE },
	{ "BOLTON_STARTFRAME",	SET_BOLTON_STARTFRAME },
	{ "BOLTON_ENDFRAME",	SET_BOLTON_ENDFRAME },
	{ "BOLTON_ANIMLOOP",	SET_BOLTON_ANIMLOOP },
	{ "SKILL",				SET_SKILL },
	{ "SEX",				SET_SEX },

	// Special tables
	{ "ANIM_UPPER",			SET_ANIM_UPPER },
	{ "ANIM_LOWER",			SET_ANIM_LOWER },
	{ "ANIM_BOTH",			SET_ANIM_BOTH },
	{ "PLAYER_TEAM",		SET_PLAYER_TEAM },
	{ "ENEMY_TEAM",			SET_ENEMY_TEAM },
	{ "BEHAVIOR_STATE",		SET_BEHAVIOR_STATE },
	{ "DEFAULT_BSTATE",		SET_DEFAULT_BSTATE },
	{ "TEMP_BSTATE",		SET_TEMP_BSTATE },
	{ "EVENT",				SET_EVENT },
	{ "WEAPON",				SET_WEAPON },

	// Objectives
	{ "OBJECTIVE_SHOW",				SET_OBJECTIVE_SHOW },
	{ "OBJECTIVE_HIDE",				SET_OBJECTIVE_HIDE },
	{ "OBJECTIVE_SUCCEEDED",		SET_OBJECTIVE_SUCCEEDED },
	{ "OBJECTIVE_FAILED",			SET_OBJECTIVE_FAILED },
	{ "TACTICAL_SHOW",				SET_TACTICAL_SHOW },
	{ "TACTICAL_HIDE",				SET_TACTICAL_HIDE },
	{ "OBJECTIVE_CLEARALL",			SET_OBJECTIVE_CLEARALL },
	{ "MISSIONSTATUSTEXT",			SET_MISSIONSTATUSTEXT },
	{ "MENU_SCREEN",				SET_MENU_SCREEN },
	{ "CLEAR_BORG_ADAPT",			SET_CLEAR_BORG_ADAPT },
	{ "CLOSINGCREDITS",				SET_CLOSINGCREDITS },
	{ "LEAN",						SET_LEAN },

	// Terminator
	{ "",	-1 }
};


// ======================================================================
// Behavior set string table
// ======================================================================

static const stringID_t BSETTable[] =
{
	{ "SPAWNSCRIPT",		BSET_SPAWN },
	{ "IDLESCRIPT",			BSET_IDLE },
	{ "TOUCHSCRIPT",		BSET_TOUCH },
	{ "USESCRIPT",			BSET_USE },
	{ "AWAKESCRIPT",		BSET_AWAKE },
	{ "ANGERSCRIPT",		BSET_ANGER },
	{ "ATTACKSCRIPT",		BSET_ATTACK },
	{ "VICTORYSCRIPT",		BSET_VICTORY },
	{ "LOSTENEMYSCRIPT",	BSET_LOSTENEMY },
	{ "PAINSCRIPT",			BSET_PAIN },
	{ "FLEESCRIPT",			BSET_FLEE },
	{ "DEATHSCRIPT",		BSET_DEATH },
	{ "DELAYEDSCRIPT",		BSET_DELAYED },
	{ "BLOCKEDSCRIPT",		BSET_BLOCKED },
	{ "FFIRESCRIPT",		BSET_FFIRE },
	{ "FFDEATHSCRIPT",		BSET_FFDEATH },

	// Terminator
	{ "",	-1 }
};

#endif	//__Q3_STRINGTABLES__
