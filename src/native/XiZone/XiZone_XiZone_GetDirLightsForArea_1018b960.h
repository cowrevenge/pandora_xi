/* XiZone_XiZone_GetDirLightsForArea_1018b960 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiZone_XiZone_GetDirLightsForArea(struct o_10183da0_v916 *self, struct o_1018b960_1 *arg1, struct o_1018b960_1 *arg2, uintptr_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiZone_XiZone_GetDirLightsForArea(a0, a1, a2, a3, a4) (XI_SP(a4) XiZone_XiZone_GetDirLightsForArea((struct o_10183da0_v916 *)(uintptr_t)(a0), (struct o_1018b960_1 *)(uintptr_t)(a1), (struct o_1018b960_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
#endif
