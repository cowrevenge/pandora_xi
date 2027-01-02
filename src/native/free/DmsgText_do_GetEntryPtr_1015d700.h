/* DmsgText_do_GetEntryPtr_1015d700 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t DmsgText_do_GetEntryPtr(void *self, struct o_1015be00_v570 *arg1, struct o_101540a0_2 *arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_do_GetEntryPtr(a0, a1, a2, a3, a4, a5, a6, a7) DmsgText_do_GetEntryPtr((void *)(uintptr_t)(a0), (struct o_1015be00_v570 *)(uintptr_t)(a1), (struct o_101540a0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
