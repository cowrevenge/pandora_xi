/* gcLoginGetWorldNameForKita_10017630 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void gcLoginGetWorldNameForKita(uint32_t pnx_entry, void *self, uintptr_t arg1, uint32_t arg2, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcLoginGetWorldNameForKita(a0, a1, a2, a3, a4, a5) gcLoginGetWorldNameForKita(((a0) == 0x1001763cu ? 1u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
