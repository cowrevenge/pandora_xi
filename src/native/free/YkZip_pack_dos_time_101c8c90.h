/* YkZip_pack_dos_time_101c8c90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkZip_pack_dos_time(void *self, struct o_101c8c90_1 *arg1, uint16_t *arg2, uint16_t *arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkZip_pack_dos_time(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) YkZip_pack_dos_time((void *)(uintptr_t)(a0), (struct o_101c8c90_1 *)(uintptr_t)(a1), (uint16_t *)(uintptr_t)(a2), (uint16_t *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
