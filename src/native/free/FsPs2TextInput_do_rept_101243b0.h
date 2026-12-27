/* FsPs2TextInput_do_rept_101243b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsPs2TextInput_do_rept(uintptr_t self, struct o_100eb1b0_v3 *arg1, uint8_t **arg2, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsPs2TextInput_do_rept(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)FsPs2TextInput_do_rept((uintptr_t)(uintptr_t)(a0), (struct o_100eb1b0_v3 *)(uintptr_t)(a1), (uint8_t **)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
