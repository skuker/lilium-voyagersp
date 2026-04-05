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

// Q3_StringTables.cpp - String-to-ID lookup utilities

#include "../qcommon/q_shared.h"
#include "Q3_Interface.h"
#include "Q3_StringTables.h"

/*
-------------------------
GetIDForString
-------------------------
*/

int GetIDForString( const stringID_t *table, const char *string )
{
	for ( int i = 0; table[i].id != -1; i++ )
	{
		if ( !Q_stricmp( table[i].name, string ) )
			return table[i].id;
	}

	return -1;
}

/*
-------------------------
GetStringForID
-------------------------
*/

const char *GetStringForID( const stringID_t *table, int id )
{
	for ( int i = 0; table[i].id != -1; i++ )
	{
		if ( table[i].id == id )
			return table[i].name;
	}

	return NULL;
}
