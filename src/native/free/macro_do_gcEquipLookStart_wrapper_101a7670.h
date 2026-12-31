/* macro_do_gcEquipLookStart_wrapper_101a7670 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t macro_do_gcEquipLookStart_wrapper(struct o_10017d90_16 *param1, uint32_t param2, uint32_t eax, uint32_t eax_entry, uint32_t ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define macro_do_gcEquipLookStart_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) macro_do_gcEquipLookStart_wrapper((struct o_10017d90_16 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif
