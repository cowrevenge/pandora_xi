/* gcPolValiHandleGet_100efd20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t gcPolValiHandleGet(uint32_t pnx_entry, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcPolValiHandleGet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) gcPolValiHandleGet(((a0) == 0x100efd3bu ? 1u : (a0) == 0x100efd4du ? 2u : (a0) == 0x100efd59u ? 3u : (a0) == 0x100efd5bu ? 4u : (a0) == 0x100efd61u ? 5u : (a0) == 0x100efd67u ? 6u : (a0) == 0x100efd6cu ? 7u : (a0) == 0x100efd72u ? 8u : (a0) == 0x100efd77u ? 9u : (a0) == 0x100efd8cu ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
