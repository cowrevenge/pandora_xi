/* StChannel_ApplyItem_10251220 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t StChannel_ApplyItem(uint32_t pnx_entry, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t arg_0x4, void *arg_0x8, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StChannel_ApplyItem(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a3) StChannel_ApplyItem(((a0) == 0x1025122du ? 1u : (a0) == 0x10251236u ? 2u : (a0) == 0x10251242u ? 3u : (a0) == 0x1025125au ? 4u : (a0) == 0x10251269u ? 5u : (a0) == 0x10251274u ? 6u : (a0) == 0x1025127eu ? 7u : (a0) == 0x10251284u ? 8u : (a0) == 0x1025128bu ? 9u : (a0) == 0x10251299u ? 10u : (a0) == 0x102512a5u ? 11u : (a0) == 0x102512b3u ? 12u : (a0) == 0x102512b6u ? 13u : (a0) == 0x102512bcu ? 14u : (a0) == 0x102512c0u ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (void *)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
