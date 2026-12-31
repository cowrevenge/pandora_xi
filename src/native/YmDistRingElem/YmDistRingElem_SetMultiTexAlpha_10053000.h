/* YmDistRingElem_SetMultiTexAlpha_10053000 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmDistRingElem_SetMultiTexAlpha(struct o_10053000_0 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmDistRingElem_SetMultiTexAlpha(a0, a1) YmDistRingElem_SetMultiTexAlpha((struct o_10053000_0 *)(uintptr_t)(a0), (a1))
#endif
