/* CTkItemInfo_do_decode_text_line_101ca650 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkItemInfo_do_decode_text_line(uintptr_t arg4, struct o_100013c0_t3 *arg5, uint32_t arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t arg_0xc, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkItemInfo_do_decode_text_line(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) CTkItemInfo_do_decode_text_line((uintptr_t)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
