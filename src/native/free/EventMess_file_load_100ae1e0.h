/* EventMess_file_load_100ae1e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t EventMess_file_load(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define EventMess_file_load(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) EventMess_file_load(((a0) == 0x100ae1fbu ? 1u : (a0) == 0x100ae214u ? 2u : (a0) == 0x100ae21bu ? 3u : (a0) == 0x100ae234u ? 4u : (a0) == 0x100ae23bu ? 5u : (a0) == 0x100ae254u ? 6u : (a0) == 0x100ae268u ? 7u : (a0) == 0x100ae270u ? 8u : (a0) == 0x100ae284u ? 9u : (a0) == 0x100ae2b5u ? 10u : (a0) == 0x100ae2cau ? 11u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
