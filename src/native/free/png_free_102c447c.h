/* png_free_102c447c - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t png_free(uint32_t pnx_entry, struct o_102c447c_1 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_free(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) png_free(((a0) == 0x102c4484u ? 1u : (a0) == 0x102c448bu ? 2u : (a0) == 0x102c449au ? 3u : (a0) == 0x102c449cu ? 4u : (a0) == 0x102c449eu ? 5u : (a0) == 0x102c44a3u ? 6u : (a0) == 0x102c44a5u ? 7u : 0u), (struct o_102c447c_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
#endif
