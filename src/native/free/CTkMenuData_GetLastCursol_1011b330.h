/* CTkMenuData_GetLastCursol_1011b330 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkMenuData_GetLastCursol(struct o_1011b330_0 *self, uint16_t *arg1, uint16_t *arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuData_GetLastCursol(a0, a1, a2) CTkMenuData_GetLastCursol((struct o_1011b330_0 *)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (uint16_t *)(uintptr_t)(a2))
#endif
