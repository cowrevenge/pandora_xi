/* DynVBCtor_ToggleByte45_10043dd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void DynVBCtor_ToggleByte45(struct o_10043dd0_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DynVBCtor_ToggleByte45(a0) DynVBCtor_ToggleByte45((struct o_10043dd0_0 *)(uintptr_t)(a0))
#endif
