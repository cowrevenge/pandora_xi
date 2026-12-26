/* OpeningSubtitle_Reset_10018b30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void OpeningSubtitle_Reset(struct o_10018b30_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define OpeningSubtitle_Reset(a0) OpeningSubtitle_Reset((struct o_10018b30_0 *)(uintptr_t)(a0))
#endif
