/* MoDX_Insert_1006adf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MoDX_Insert(struct o_1006adf0_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MoDX_Insert(a0) MoDX_Insert((struct o_1006adf0_0 *)(uintptr_t)(a0))
#endif
