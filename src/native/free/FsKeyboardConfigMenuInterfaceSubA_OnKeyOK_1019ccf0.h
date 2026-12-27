/* FsKeyboardConfigMenuInterfaceSubA_OnKeyOK_1019ccf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsKeyboardConfigMenuInterfaceSubA_OnKeyOK(uint32_t pnx_entry, struct o_1019ccf0_t3 **self, uint32_t arg1, uint32_t in_edi, uint32_t in_esi, struct o_1019ccf0_t3 **machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsKeyboardConfigMenuInterfaceSubA_OnKeyOK(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) FsKeyboardConfigMenuInterfaceSubA_OnKeyOK(((a0) == 0x1019ccfeu ? 1u : (a0) == 0x1019cd06u ? 2u : 0u), (struct o_1019ccf0_t3 **)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_1019ccf0_t3 **)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
