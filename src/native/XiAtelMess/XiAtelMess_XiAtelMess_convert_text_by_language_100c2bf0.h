/* XiAtelMess_XiAtelMess_convert_text_by_language_100c2bf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiAtelMess_XiAtelMess_convert_text_by_language(void *self, struct o_100bdad0_2 *arg1, struct o_100c2bf0_2 *arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelMess_XiAtelMess_convert_text_by_language(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) XiAtelMess_XiAtelMess_convert_text_by_language((void *)(uintptr_t)(a0), (struct o_100bdad0_2 *)(uintptr_t)(a1), (struct o_100c2bf0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
