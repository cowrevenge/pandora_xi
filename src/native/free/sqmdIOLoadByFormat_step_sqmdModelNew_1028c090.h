/* sqmdIOLoadByFormat_step_sqmdModelNew_1028c090 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqmdIOLoadByFormat_step_sqmdModelNew(uint32_t pnx_entry, void *self, struct o_1026ea20_2 *arg1, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmdIOLoadByFormat_step_sqmdModelNew(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) sqmdIOLoadByFormat_step_sqmdModelNew(((a0) == 0x1028c0acu ? 1u : (a0) == 0x1028c0bdu ? 2u : 0u), (void *)(uintptr_t)(a1), (struct o_1026ea20_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
