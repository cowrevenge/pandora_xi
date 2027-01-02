/* buff_window_timer_callback_10228080 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t buff_window_timer_callback(uint32_t pnx_entry, void *self, uint32_t arg4, uintptr_t arg5, uintptr_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define buff_window_timer_callback(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a13) buff_window_timer_callback(((a0) == 0x1022809bu ? 1u : (a0) == 0x102280c1u ? 2u : (a0) == 0x102280d4u ? 3u : (a0) == 0x102280e6u ? 4u : (a0) == 0x1022810bu ? 5u : (a0) == 0x10228113u ? 6u : (a0) == 0x1022811au ? 7u : (a0) == 0x10228122u ? 8u : (a0) == 0x1022813du ? 9u : (a0) == 0x10228142u ? 10u : (a0) == 0x10228162u ? 11u : (a0) == 0x10228168u ? 12u : (a0) == 0x1022816du ? 13u : (a0) == 0x102281a3u ? 14u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
#endif
