/* CTkMenuData_GetCommand_1011b2a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkMenuData_GetCommand(struct o_1011b2a0_0 *self, uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuData_GetCommand(a0, a1) ((uint32_t)(uintptr_t)CTkMenuData_GetCommand((struct o_1011b2a0_0 *)(uintptr_t)(a0), (a1)))
#endif
