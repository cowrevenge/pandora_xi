/* CTkMenuCtrlData_Reinit_10117ee0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkMenuCtrlData_Reinit(struct o_10117ee0_0 *self, uintptr_t in_eax, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuCtrlData_Reinit(a0, a1, a2) CTkMenuCtrlData_Reinit((struct o_10117ee0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2))
#endif
