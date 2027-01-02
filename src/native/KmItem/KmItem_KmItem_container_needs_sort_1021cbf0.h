/* KmItem_KmItem_container_needs_sort_1021cbf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KmItem_KmItem_container_needs_sort(uint32_t pnx_entry, struct o_101334c0_v102 *self, uintptr_t in_esi, struct o_n22197 **machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KmItem_KmItem_container_needs_sort(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) KmItem_KmItem_container_needs_sort(((a0) == 0x1021cbfau ? 1u : (a0) == 0x1021cc1eu ? 2u : (a0) == 0x1021cc22u ? 3u : (a0) == 0x1021cc3du ? 4u : (a0) == 0x1021cc45u ? 5u : (a0) == 0x1021cc50u ? 6u : 0u), (struct o_101334c0_v102 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_n22197 **)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
