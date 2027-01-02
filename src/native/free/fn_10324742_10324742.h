/* fn_10324742_10324742 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fn_10324742(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, void *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_10324742(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) fn_10324742(((a0) == 0x10324747u ? 1u : (a0) == 0x1032474cu ? 2u : (a0) == 0x10324753u ? 3u : (a0) == 0x1032475bu ? 4u : (a0) == 0x10324762u ? 5u : (a0) == 0x1032476au ? 6u : (a0) == 0x1032476eu ? 7u : (a0) == 0x10324777u ? 8u : (a0) == 0x1032477cu ? 9u : (a0) == 0x10324788u ? 10u : (a0) == 0x1032480bu ? 11u : (a0) == 0x10324970u ? 12u : (a0) == 0x103249a8u ? 13u : (a0) == 0x10010324a4bu ? 14u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (void *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
