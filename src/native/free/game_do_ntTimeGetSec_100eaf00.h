/* game_do_ntTimeGetSec_100eaf00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t game_do_ntTimeGetSec(void *self, struct o_100eaf00_1 *arg1, struct o_100eaf00_2 *arg2, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_ecx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_edx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_do_ntTimeGetSec(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)game_do_ntTimeGetSec((void *)(uintptr_t)(a0), (struct o_100eaf00_1 *)(uintptr_t)(a1), (struct o_100eaf00_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
