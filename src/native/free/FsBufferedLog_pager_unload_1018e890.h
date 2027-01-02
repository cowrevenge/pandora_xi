/* FsBufferedLog_pager_unload_1018e890 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsBufferedLog_pager_unload(struct o_100e0d50_v580 *param_1, uint32_t param_2, uintptr_t in_ebx, uintptr_t in_edi, struct o_1018e780_v6 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsBufferedLog_pager_unload(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) FsBufferedLog_pager_unload((struct o_100e0d50_v580 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_1018e780_v6 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
