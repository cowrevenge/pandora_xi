/* FsKeyboardConfigMenuInterface__getIcon_10196730 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsKeyboardConfigMenuInterface__getIcon(uintptr_t edi, uint32_t esi, uint32_t saved_edi, uint32_t saved_esi, struct o_10196730_5 *arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsKeyboardConfigMenuInterface__getIcon(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) FsKeyboardConfigMenuInterface__getIcon((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_10196730_5 *)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))
#endif
