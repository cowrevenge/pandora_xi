/* YkWndSearchMain_OpenWindow_1020bf90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndSearchMain_OpenWindow(uint32_t pnx_entry, struct o_1020bf90_1 *self, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, struct o_1020bf90_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndSearchMain_OpenWindow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) YkWndSearchMain_OpenWindow(((a0) == 0x1020bfd8u ? 1u : (a0) == 0x1020bfe3u ? 2u : (a0) == 0x1020bfeau ? 3u : (a0) == 0x1020bfecu ? 4u : (a0) == 0x1020c004u ? 5u : 0u), (struct o_1020bf90_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (struct o_1020bf90_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
