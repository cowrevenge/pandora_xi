/* CTkItemData_do_do_GetEntryPtr_1015cdb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkItemData_do_do_GetEntryPtr(struct o_1015cdb0_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkItemData_do_do_GetEntryPtr(a0, a1, a2) CTkItemData_do_do_GetEntryPtr((struct o_1015cdb0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))
#endif
