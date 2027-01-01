/* MeritConfirmMenuSubA_OnDestroy_1014a920 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t MeritConfirmMenuSubA_OnDestroy(struct o_1014a920_0 *self, uint32_t in_eax, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MeritConfirmMenuSubA_OnDestroy(a0, a1, a2, a3) (XI_SP(a3) MeritConfirmMenuSubA_OnDestroy((struct o_1014a920_0 *)(uintptr_t)(a0), (a1), (a2)))
#endif
