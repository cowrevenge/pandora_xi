/* send_0x118_unity_toggle_wrapper_10230310 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void send_0x118_unity_toggle_wrapper(uint32_t pnx_entry, uintptr_t self, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define send_0x118_unity_toggle_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) send_0x118_unity_toggle_wrapper(((a0) == 0x1023031au ? 1u : (a0) == 0x10230326u ? 2u : (a0) == 0x1023032bu ? 3u : (a0) == 0x10230335u ? 4u : (a0) == 0x10230348u ? 5u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
