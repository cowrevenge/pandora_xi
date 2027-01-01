/* CMoBpRes_find_texture_by_name_shared_step_1001d8e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoBpRes_find_texture_by_name_shared_step(uintptr_t self, struct o_1001d8e0_1 *arg1, uintptr_t in_eax, uintptr_t in_edi, uint32_t in_zf, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoBpRes_find_texture_by_name_shared_step(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) CMoBpRes_find_texture_by_name_shared_step((uintptr_t)(uintptr_t)(a0), (struct o_1001d8e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6))))
#endif
