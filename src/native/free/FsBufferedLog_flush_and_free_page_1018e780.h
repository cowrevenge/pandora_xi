/* FsBufferedLog_flush_and_free_page_1018e780 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsBufferedLog_flush_and_free_page(struct o_1018e780_0 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsBufferedLog_flush_and_free_page(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) FsBufferedLog_flush_and_free_page((struct o_1018e780_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
