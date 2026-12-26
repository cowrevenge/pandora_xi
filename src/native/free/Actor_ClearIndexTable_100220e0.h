/* Actor_ClearIndexTable_100220e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Actor_ClearIndexTable(struct o_100220e0_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Actor_ClearIndexTable(a0) Actor_ClearIndexTable((struct o_100220e0_0 *)(uintptr_t)(a0))
#endif
