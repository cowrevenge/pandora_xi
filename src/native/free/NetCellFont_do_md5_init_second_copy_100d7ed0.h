/* NetCellFont_do_md5_init_second_copy_100d7ed0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void NetCellFont_do_md5_init_second_copy(uint32_t arg4, uintptr_t arg1, struct o_10002760_0 *arg2, struct o_100be760_v3108 *arg3, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_do_md5_init_second_copy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) NetCellFont_do_md5_init_second_copy((a0), (uintptr_t)(uintptr_t)(a1), (struct o_10002760_0 *)(uintptr_t)(a2), (struct o_100be760_v3108 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
