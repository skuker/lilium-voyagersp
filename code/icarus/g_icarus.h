/*
===========================================================================
Copyright (C) 2000 - 2013, Raven Software, Inc.
Copyright (C) 2025 - 2026, Lilium Voyager SP contributors

This file is part of the Lilium Voyager SP source code.

Lilium Voyager SP is free software; you can redistribute it and/or modify it
under the terms of the GNU General Public License version 2 as
published by the Free Software Foundation.
===========================================================================
*/

// g_icarus.h - Game module ICARUS integration for Elite Force SP
//
// This header provides the bridge between the Quake 3 game module
// and the ICARUS scripting system. It defines the concrete game
// interface class and the public API for script management.

#ifndef __G_ICARUS__
#define __G_ICARUS__

#include "IcarusInterface.h"
#include "Q3_Interface.h"

// Maximum number of concurrent scripts
#define MAX_SCRIPTS		512
// Maximum cached script files
#define MAX_SCRIPT_CACHE 128

// Script cache entry
typedef struct icarus_script_s
{
	char	name[MAX_QPATH];
	char	*buffer;
	long	length;
} icarus_script_t;

// Per-entity ICARUS data
typedef struct entityICARUS_s
{
	int				icarusID;		// ICARUS sequencer ID (-1 = none)
	int				taskID[NUM_TIDS];	// Pending async task IDs
	char			*behaviorSet[NUM_BSETS];	// Script paths for behavioral events
	char			*script_targetname;	// NPC script identifier
} entityICARUS_t;

// ======================================================================
// Public ICARUS API for the game module
// ======================================================================

// Initialize ICARUS system (call at game init)
void ICARUS_Init( void );

// Shutdown ICARUS system (call at game shutdown)
void ICARUS_Shutdown( void );

// Load and cache a script file, returns buffer length or 0 on failure
int ICARUS_GetScript( const char *name, char **buf );

// Run a script on an entity
int ICARUS_RunScript( int entID, const char *name );

// Update ICARUS for an entity (call per-frame for scripted entities)
void ICARUS_UpdateEntity( int entID );

// Notify ICARUS that a task has completed
void ICARUS_TaskIDComplete( int entID, int taskType );

// Check if a task is pending for an entity
qboolean ICARUS_TaskIDPending( int entID, int taskType );

// Set a task ID on an entity
void ICARUS_TaskIDSet( int entID, int taskType, int taskID );

// Clear all task IDs for an entity
void ICARUS_TaskIDClear( int *taskID );

// Initialize ICARUS data for an entity
void ICARUS_InitEntity( int entID );

// Free ICARUS data for an entity
void ICARUS_FreeEntity( int entID );

// Precache all scripts referenced by an entity's behaviorSets
void ICARUS_PrecacheEntity( int entID );

// ======================================================================
// Concrete Game Interface for Elite Force
// ======================================================================

class CEFGameInterface : public IGameInterface
{
public:
	CEFGameInterface();
	virtual ~CEFGameInterface();

	// IGameInterface implementation
	int		GetFlavor() override;
	int		LoadFile( const char *name, void **buf ) override;
	void	CenterPrint( const char *format, ... ) override;
	void	DebugPrint( e_DebugPrintLevel level, const char *format, ... ) override;
	unsigned int GetTime( void ) override;
	int		PlayIcarusSound( int taskID, int gameID, const char *name, const char *channel ) override;
	void	Lerp2Pos( int taskID, int gameID, float origin[3], float angles[3], float duration ) override;
	void	Lerp2Angles( int taskID, int gameID, float angles[3], float duration ) override;
	int		GetTag( int gameID, const char *name, int lookup, float info[3] ) override;
	void	Set( int taskID, int gameID, const char *type_name, const char *data ) override;
	void	Use( int gameID, const char *name ) override;
	void	Activate( int gameID, const char *name ) override;
	void	Deactivate( int gameID, const char *name ) override;
	void	Kill( int gameID, const char *name ) override;
	void	Remove( int gameID, const char *name ) override;
	float	Random( float min, float max ) override;
	void	Play( int taskID, int gameID, const char *type, const char *name ) override;

	// Camera
	void	CameraPan( float angles[3], float dir[3], float duration ) override;
	void	CameraMove( float origin[3], float duration ) override;
	void	CameraZoom( float fov, float duration ) override;
	void	CameraRoll( float angle, float duration ) override;
	void	CameraFollow( const char *name, float speed, float initLerp ) override;
	void	CameraTrack( const char *name, float speed, float initLerp ) override;
	void	CameraDistance( float dist, float initLerp ) override;
	void	CameraFade( float sr, float sg, float sb, float sa, float dr, float dg, float db, float da, float duration ) override;
	void	CameraPath( const char *name ) override;
	void	CameraEnable( void ) override;
	void	CameraDisable( void ) override;
	void	CameraShake( float intensity, int duration ) override;

	// Queries
	int		GetFloat( int gameID, const char *name, float *value ) override;
	int		GetVector( int gameID, const char *name, float value[3] ) override;
	int		GetString( int gameID, const char *name, char **value ) override;

	int		Evaluate( int p1Type, const char *p1, int p2Type, const char *p2, int operatorType ) override;

	void	DeclareVariable( int type, const char *name ) override;
	void	FreeVariable( const char *name ) override;

	// Save / Load
	int		LinkGame( int gameID, int icarusID ) override;
	int		WriteSaveData( unsigned long chid, const void *data, int length ) override;
	int		ReadSaveData( unsigned long chid, void *address, int length, void **addressptr ) override;

	// Access
	int		CreateIcarus( int gameID ) override;
	int		GetByName( const char *name ) override;
	int		IsFrozen( int gameID ) override;
	void	Free( void *data ) override;
	void*	Malloc( int size ) override;
	float	MaxFloat( void ) override;

	// Precache
	void	PrecacheRoff( const char *name ) override;
	void	PrecacheScript( const char *name ) override;
	void	PrecacheSound( const char *name ) override;
	void	PrecacheFromSet( const char *setname, const char *filename ) override;

private:
	// Script cache
	icarus_script_t	m_scriptCache[MAX_SCRIPT_CACHE];
	int				m_numCachedScripts;
};

#endif	//__G_ICARUS__
