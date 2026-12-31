/* CTkMenuData_GetLastCursol_1011b330 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkMenuData_GetLastCursol(struct o_10117520_v538 *self, struct o_100af180_3 *arg1, uintptr_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuData_GetLastCursol(a0, a1, a2) ((uint32_t)(uintptr_t)CTkMenuData_GetLastCursol((struct o_10117520_v538 *)(uintptr_t)(a0), (struct o_100af180_3 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
#endif
