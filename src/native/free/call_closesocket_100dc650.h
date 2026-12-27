/* call_closesocket_100dc650 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t call_closesocket(uint32_t pnx_entry, struct o_100dc2d0_v97 *arg1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define call_closesocket(a0, a1, a2, a3, a4, a5) (XI_SP(a3) call_closesocket(((a0) == 0x100dc65eu ? 1u : (a0) == 0x100dc663u ? 2u : (a0) == 0x100dc667u ? 3u : 0u), (struct o_100dc2d0_v97 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
