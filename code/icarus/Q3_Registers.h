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

// Q3_Registers.h - ICARUS script variable storage

#ifndef __Q3_REGISTERS__
#define __Q3_REGISTERS__

#include <map>
#include <string>

#define MAX_VARIABLES 32

typedef std::map<std::string, std::string>	varString_m;
typedef std::map<std::string, float>		varFloat_m;

extern varString_m	varStrings;
extern varFloat_m	varFloats;
extern varString_m	varVectors;

enum
{
	VTYPE_NONE = 0,
	VTYPE_FLOAT,
	VTYPE_STRING,
	VTYPE_VECTOR,
};

extern void Q3_InitVariables( void );
extern void Q3_DeclareVariable( int type, const char *name );
extern void Q3_FreeVariable( const char *name );
extern int  Q3_GetStringVariable( const char *name, const char **value );
extern int  Q3_GetFloatVariable( const char *name, float *value );
extern int  Q3_GetVectorVariable( const char *name, vec3_t value );
extern int  Q3_VariableDeclared( const char *name );
extern int  Q3_SetFloatVariable( const char *name, float value );
extern int  Q3_SetStringVariable( const char *name, const char *value );
extern int  Q3_SetVectorVariable( const char *name, const char *value );

#endif	//__Q3_REGISTERS__
