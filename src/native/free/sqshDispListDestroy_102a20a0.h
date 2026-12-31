/* sqshDispListDestroy_102a20a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t sqshDispListDestroy(uint32_t pnx_entry, void *self, struct o_100255c0_10 **arg1, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshDispListDestroy(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) sqshDispListDestroy(((a0) == 0x102a20adu ? 1u : (a0) == 0x102a20bcu ? 2u : 0u), (void *)(uintptr_t)(a1), (struct o_100255c0_10 **)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
