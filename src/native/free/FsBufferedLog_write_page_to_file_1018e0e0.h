/* FsBufferedLog_write_page_to_file_1018e0e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsBufferedLog_write_page_to_file(uint32_t pnx_entry, struct o_1018e0e0_1 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_1018e0e0_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsBufferedLog_write_page_to_file(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) FsBufferedLog_write_page_to_file(((a0) == 0x1018e0f8u ? 1u : (a0) == 0x1018e0fcu ? 2u : (a0) == 0x1018e0feu ? 3u : (a0) == 0x1018e103u ? 4u : (a0) == 0x1018e136u ? 5u : (a0) == 0x1018e13eu ? 6u : (a0) == 0x1018e141u ? 7u : (a0) == 0x1018e14bu ? 8u : (a0) == 0x1018e166u ? 9u : 0u), (struct o_1018e0e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_1018e0e0_1 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
#endif
