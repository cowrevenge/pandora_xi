/* YkWndPartyLeader1_OnOK_step_CloseDrawMenu_10205100 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndPartyLeader1_OnOK_step_CloseDrawMenu(struct o_10145760_0 *param, uintptr_t in_esi, uintptr_t saved_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndPartyLeader1_OnOK_step_CloseDrawMenu(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndPartyLeader1_OnOK_step_CloseDrawMenu((struct o_10145760_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
