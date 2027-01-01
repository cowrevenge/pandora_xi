/* CTkInputCtrl_SendKeyEvent_10159420 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkInputCtrl_SendKeyEvent(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkInputCtrl_SendKeyEvent(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkInputCtrl_SendKeyEvent(((a0) == 0x1015942fu ? 1u : (a0) == 0x10159432u ? 2u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
#endif
