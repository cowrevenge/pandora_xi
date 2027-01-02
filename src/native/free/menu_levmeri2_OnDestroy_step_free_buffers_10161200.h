/* menu_levmeri2_OnDestroy_step_free_buffers_10161200 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_levmeri2_OnDestroy_step_free_buffers(void *self, uintptr_t entry_edi, uintptr_t entry_esi, uintptr_t in_edi, struct o_100108b0_v501 *in_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_levmeri2_OnDestroy_step_free_buffers(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) menu_levmeri2_OnDestroy_step_free_buffers((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_100108b0_v501 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
