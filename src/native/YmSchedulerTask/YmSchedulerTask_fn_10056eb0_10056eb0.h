/* YmSchedulerTask_fn_10056eb0_10056eb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmSchedulerTask_fn_10056eb0(uint32_t pnx_entry, void *self, struct o_10001e70_v183 *in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, void *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmSchedulerTask_fn_10056eb0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) YmSchedulerTask_fn_10056eb0(((a0) == 0x10056eb9u ? 1u : (a0) == 0x10056ec4u ? 2u : (a0) == 0x10056ec8u ? 3u : (a0) == 0x10056ecdu ? 4u : (a0) == 0x10056ed7u ? 5u : (a0) == 0x10056edbu ? 6u : (a0) == 0x10056eddu ? 7u : (a0) == 0x10056ee1u ? 8u : (a0) == 0x10056ee6u ? 9u : (a0) == 0x10056eedu ? 10u : 0u), (void *)(uintptr_t)(a1), (struct o_10001e70_v183 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (void *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
