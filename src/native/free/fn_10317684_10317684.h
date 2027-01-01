/* fn_10317684_10317684 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t fn_10317684(struct o_100057d0_v234 *ebp, uint32_t ebx, uint32_t esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_10317684(a0, a1, a2, a3, a4, a5) fn_10317684((struct o_100057d0_v234 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
