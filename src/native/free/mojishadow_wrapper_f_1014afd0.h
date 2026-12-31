/* mojishadow_wrapper_f_1014afd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t mojishadow_wrapper_f(uint32_t pnx_entry, uintptr_t arg5, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define mojishadow_wrapper_f(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) mojishadow_wrapper_f(((a0) == 0x1014afd7u ? 1u : (a0) == 0x1014afdfu ? 2u : (a0) == 0x1014afefu ? 3u : (a0) == 0x1014b009u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif
