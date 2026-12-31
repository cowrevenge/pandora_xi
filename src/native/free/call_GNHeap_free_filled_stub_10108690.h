/* call_GNHeap_free_filled_stub_10108690 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void call_GNHeap_free_filled_stub(uint32_t param_1, struct o_10001e70_v183 *param_2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define call_GNHeap_free_filled_stub(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) call_GNHeap_free_filled_stub((a0), (struct o_10001e70_v183 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
