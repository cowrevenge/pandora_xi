/* album_index_filename_101c6e70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t album_index_filename(struct o_10010d20_v1456 *param_1, uint32_t in_eax, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define album_index_filename(a0, a1, a2, a3, a4, a5) (XI_SP(a4) album_index_filename((struct o_10010d20_v1456 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
