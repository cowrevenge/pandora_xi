/* XiZone_SetPlaceCode_1018b8c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiZone_SetPlaceCode(struct o_10189ca0_v242 *param_1, uintptr_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiZone_SetPlaceCode(a0, a1) ((uint32_t)(uintptr_t)XiZone_SetPlaceCode((struct o_10189ca0_v242 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
