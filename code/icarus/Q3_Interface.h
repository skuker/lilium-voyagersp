/*
===========================================================================
Copyright (C) 2000 - 2013, Raven Software, Inc.
Copyright (C) 2001 - 2013, Activision, Inc.
Copyright (C) 2025 - 2026, Lilium Voyager SP contributors

Adapted from Star Trek Voyager: Elite Force SP source code for use with
the Jedi Academy ICARUS implementation in Lilium Voyager SP.

This file is part of the Lilium Voyager SP source code.

Lilium Voyager SP is free software; you can redistribute it and/or modify it
under the terms of the GNU General Public License version 2 as
published by the Free Software Foundation.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program; if not, see <http://www.gnu.org/licenses/>.
===========================================================================
*/

// Q3_Interface.h - ICARUS SET_ command definitions for Elite Force SP
// Adapted from EF SP source (Raven Software) to work with JA-style ICARUS

#ifndef __Q3_INTERFACE__
#define __Q3_INTERFACE__

// ======================================================================
// SET_ command types - these map to ICARUS "set" commands in scripts
// ======================================================================

typedef enum //# setType_e
{
	//# #sep Parm strings
	SET_PARM1 = 0,
	SET_PARM2,
	SET_PARM3,
	SET_PARM4,
	SET_PARM5,
	SET_PARM6,
	SET_PARM7,
	SET_PARM8,
	SET_PARM9,
	SET_PARM10,
	SET_PARM11,
	SET_PARM12,
	SET_PARM13,
	SET_PARM14,
	SET_PARM15,
	SET_PARM16,

	//# #sep Scripts and other file paths
	SET_SPAWNSCRIPT,	// Script to run when spawned (== BSET_SPAWN)
	SET_IDLESCRIPT,
	SET_TOUCHSCRIPT,
	SET_USESCRIPT,		// Script to run when used
	SET_AWAKESCRIPT,	// Script to run when startled
	SET_ANGERSCRIPT,	// Script when finding an enemy for the first time
	SET_ATTACKSCRIPT,	// Script to run when attacking
	SET_VICTORYSCRIPT,	// Script to run when killed someone
	SET_LOSTENEMYSCRIPT,// Script to run when losing enemy
	SET_PAINSCRIPT,		// Script to run when hit
	SET_FLEESCRIPT,		// Script to run when low health
	SET_DEATHSCRIPT,	// Script to run when killed
	SET_DELAYEDSCRIPT,	// Script to run after a delay
	SET_BLOCKEDSCRIPT,	// Script to run when blocked by teammate
	SET_FFIRESCRIPT,	// Script to run for friendly fire
	SET_FFDEATHSCRIPT,	// Script to run when player kills a teammate
	SET_PRECACHE,
	SET_VIDEO_PLAY,		// Play a bink video

	//# #sep Standard strings
	SET_ENEMY,			// Set enemy by targetname
	SET_LEADER,			// Set for BS_FOLLOW_LEADER
	SET_NAVGOAL,		// Move to this navgoal then continue script
	SET_CAPTURE,		// Set captureGoal by targetname
	SET_HIDING,			// Set hidingGoal by targetname
	SET_VIEWTARGET,		// Set angles toward ent by targetname
	SET_SQUADNAME,		// Who's squad you're in
	SET_TARGETNAME,		// Set/change your targetname
	SET_PAINTARGET,		// Set/change what to use when hit
	SET_CAMERA_GROUP,	// All ents with this cameraGroup will be focused on
	SET_LOOK_TARGET,	// Object for NPC to look at
	SET_CAPTIONTEXTCOLOR,
	SET_CENTERTEXTCOLOR,
	SET_SCROLLTEXTCOLOR,
	SET_COPY_ORIGIN,	// Copy the origin of the ent with targetname
	SET_DEFEND_TARGET,	// This NPC will attack the target NPC's enemies
	SET_TARGET,			// Set/change your target
	SET_TARGET2,		// Set/change your target2
	SET_LOCATION,		// What trigger_location you're in (read-only)
	SET_PLUG_TARGET,	// A target for a head bot to plug into
	SET_REMOVE_TARGET,	// Target fired when someone completes BS_REMOVE
	SET_LOADGAME,		// Load the holodeck savegame
	SET_CON_COMMAND,	// Stuff a console command
	SET_LOCKYAW,		// Lock legs to a certain yaw angle
	SET_FULLNAME,		// Name displayed when scanned by tricorder

	SET_SCROLLTEXT,		// Key of text string to print
	SET_LCARSTEXT,		// Key of text string to print in LCARS frame

	//# #sep vectors
	SET_ORIGIN,
	SET_ANGLES,
	SET_VELOCITY,
	SET_AVELOCITY,
	SET_TELEPORT_DEST,	// Set origin when area is clear

	//# #sep floats
	SET_XVELOCITY,
	SET_YVELOCITY,
	SET_ZVELOCITY,
	SET_DPITCH,
	SET_DYAW,
	SET_TIMESCALE,		// Speed-up/slow-down game (0 - 1.0)
	SET_VISRANGE,		// How far away NPC can see
	SET_EARSHOT,		// How far an NPC can hear
	SET_VIGILANCE,		// How often to look for enemies (0 - 1.0)
	SET_GRAVITY,		// Change ent's gravity - 800 default
	SET_PLAYER_WIDTH,
	SET_FACEAUX,
	SET_FACEBLINK,
	SET_FACEBLINKFROWN,
	SET_FACEFROWN,
	SET_FACENORMAL,
	SET_WAIT,
	SET_FOLLOWDIST,		// How far away to stay from leader

	//# #sep ints
	SET_ANIM_HOLDTIME_LOWER,
	SET_ANIM_HOLDTIME_UPPER,
	SET_ANIM_HOLDTIME_BOTH,
	SET_HEALTH,
	SET_ARMOR,
	SET_WALKSPEED,
	SET_RUNSPEED,
	SET_YAWSPEED,
	SET_AGGRESSION,		// 1-5
	SET_AIM,			// 1-5
	SET_FRICTION,		// 6 default
	SET_SHOOTDIST,
	SET_HFOV,			// Horizontal field of view
	SET_VFOV,			// Vertical field of view
	SET_DELAYSCRIPTTIME,
	SET_FORWARDMOVE,	// -127 to 127
	SET_RIGHTMOVE,		// -127 to 127
	SET_STARTFRAME,
	SET_ENDFRAME,
	SET_WIDTH,
	SET_HEIGHT,
	SET_CROUCHHEIGHT,
	SET_COUNT,
	SET_SHOT_SPACING,	// Time between shots
	SET_MISSIONSTATUSTIME,
	SET_MAX_AMMO,

	//# #sep booleans
	SET_IGNOREPAIN,
	SET_IGNOREENEMIES,
	SET_IGNOREALERTS,
	SET_STRAIGHTTOGOAL,
	SET_DONTSHOOT,
	SET_NOTARGET,
	SET_DONTFIRE,
	SET_NOSLOWDOWN,
	SET_LOCKED_ENEMY,
	SET_CROUCHED,
	SET_WALKING,
	SET_RUNNING,
	SET_CAREFUL,
	SET_UNDYING,
	SET_NOAVOID,
	SET_BEAM,
	SET_CREATEFORMATION,
	SET_SOLID,
	SET_PLAYER_USABLE,
	SET_LOOP_ANIM,
	SET_INTERFACE,
	SET_SHIELDS,
	SET_INVISIBLE,
	SET_GREET_ALLIES,
	SET_VIDEO_FADE_IN,
	SET_VIDEO_FADE_OUT,
	SET_PLAYER_LOCKED,
	SET_NO_KNOCKBACK,
	SET_ALT_FIRE,
	SET_NO_RESPONSE,
	SET_INVINCIBLE,
	SET_MISSIONSTATUSACTIVE,
	SET_NO_COMBAT_TALK,
	SET_TREASONED,

	//# #sep calls
	SET_DETPACK,
	SET_BOLTON_ON,
	SET_BOLTON_OFF,
	SET_BEAMIN_BOLTON,
	SET_BEAMOUT_BOLTON,
	SET_BOLTON_DROP,
	SET_BOLTON_ACTIVE,
	SET_BOLTON_STARTFRAME,
	SET_BOLTON_ENDFRAME,
	SET_BOLTON_ANIMLOOP,
	SET_SKILL,			// Read-only: 0-3
	SET_SEX,			// Read-only: 'male' or 'female'

	//# #sep Special tables
	SET_ANIM_UPPER,
	SET_ANIM_LOWER,
	SET_ANIM_BOTH,
	SET_PLAYER_TEAM,
	SET_ENEMY_TEAM,
	SET_BEHAVIOR_STATE,
	SET_DEFAULT_BSTATE,
	SET_TEMP_BSTATE,
	SET_EVENT,
	SET_WEAPON,
	SET_OBJECTIVE_SHOW,
	SET_OBJECTIVE_HIDE,
	SET_OBJECTIVE_SUCCEEDED,
	SET_OBJECTIVE_FAILED,
	SET_TACTICAL_SHOW,
	SET_TACTICAL_HIDE,
	SET_OBJECTIVE_CLEARALL,

	// Trek-specific objectives
	SET_OBJECTIVEFOSTER,
	SET_OBJECTIVEODELL,
	SET_OBJECTIVECSATLOS,
	SET_OBJECTIVEISODESIUM1,
	SET_OBJECTIVEISODESIUM2,
	SET_OBJECTIVEISODESIUM3,
	SET_OBJECTIVEISODESIUMALL,
	SET_OBJECTIVESECURITYCODE,

	// Collectible objectives
	SET_OBJECTIVE_COLLECTEDACTIONFIGURES,
	SET_OBJECTIVE_HARVESTER_LEG,
	SET_OBJECTIVE_EF_POSTER,
	SET_OBJECTIVE_SEVEN_PLATE,
	SET_OBJECTIVE_FIREFLIES,
	SET_OBJECTIVE_ARC_WELDER,
	SET_OBJECTIVE_GRENADE_LAUNCHER,
	SET_OBJECTIVE_BIESSMAN_MORGUE,
	SET_OBJECTIVE_BORG_SLAYER,
	SET_OBJECTIVE_RAVEN_PLAQUE,
	SET_OBJECTIVE_HERETIC_II_BOX,
	SET_OBJECTIVE_SOF_BOX,

	// Doll objectives
	SET_OBJECTIVE_DOLL_MUNRO,
	SET_OBJECTIVE_DOLL_FOSTER,
	SET_OBJECTIVE_DOLL_TELSIA,
	SET_OBJECTIVE_DOLL_ALEXANDRIA,
	SET_OBJECTIVE_DOLL_BIESSMAN,
	SET_OBJECTIVE_DOLL_CHELL,
	SET_OBJECTIVE_DOLL_CHANG,
	SET_OBJECTIVE_DOLL_JUROT,
	SET_OBJECTIVE_DOLL_BORG_FOSTER,

	SET_OBJECTIVE_PHOTONBURST,
	SET_OBJECTIVE_TETRYONDISRUPTOR,
	SET_OBJECTIVE_TOURSUCCESSFUL,

	SET_MISSIONSTATUSTEXT,
	SET_MENU_SCREEN,

	SET_CLEAR_BORG_ADAPT,
	SET_CLOSINGCREDITS,

	SET_LEAN,

	//# #eol
	SET_
} setType_t;


// Play types for ROFF playback
typedef enum //# playType_e
{
	PLAY_ROFF = 0,
	PLAY_NUMBEROF
} playType_t;


// Task ID types for async completion tracking
typedef enum //# taskID_e
{
	TID_CHAN_VOICE = 0,
	TID_ANIM_UPPER,
	TID_ANIM_LOWER,
	TID_ANIM_BOTH,
	TID_MOVE_NAV,
	TID_ANGLE_FACE,
	TID_BSTATE,
	TID_MOVE_LERP_POS,
	TID_MOVE_LERP_ORIGIN,
	TID_MOVE_LERP_ANGLES,
	TID_RESIZE,
	NUM_TIDS,
} taskID_t;


// Behavior set types - indices into entity behaviorSet array
typedef enum //# bset_e
{
	BSET_INVALID = -1,
	BSET_FIRST = 0,
	BSET_SPAWN = 0,
	BSET_IDLE,
	BSET_TOUCH,
	BSET_USE,
	BSET_AWAKE,
	BSET_ANGER,
	BSET_ATTACK,
	BSET_VICTORY,
	BSET_LOSTENEMY,
	BSET_PAIN,
	BSET_FLEE,
	BSET_DEATH,
	BSET_DELAYED,
	BSET_BLOCKED,
	BSET_FFIRE,
	BSET_FFDEATH,
	NUM_BSETS
} bset_t;


const int Q3_TIME_SCALE = 1;	// MILLISECONDS


// Script directory for ICARUS scripts
#define Q3_SCRIPT_DIR	"scripts"

#endif	//__Q3_INTERFACE__
