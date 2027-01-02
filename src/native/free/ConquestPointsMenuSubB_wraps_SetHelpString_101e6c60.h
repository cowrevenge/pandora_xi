/* ConquestPointsMenuSubB_wraps_SetHelpString_101e6c60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ConquestPointsMenuSubB_wraps_SetHelpString(uintptr_t arg1, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ConquestPointsMenuSubB_wraps_SetHelpString(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) ConquestPointsMenuSubB_wraps_SetHelpString((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
