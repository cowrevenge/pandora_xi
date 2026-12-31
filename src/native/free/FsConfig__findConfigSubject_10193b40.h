/* FsConfig__findConfigSubject_10193b40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsConfig__findConfigSubject(uint32_t pnx_entry, struct o_10193b40_1 *self, uintptr_t in_esi, struct o_10193b40_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsConfig__findConfigSubject(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) FsConfig__findConfigSubject(((a0) == 0x10193b50u ? 1u : (a0) == 0x10193b5du ? 2u : 0u), (struct o_10193b40_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10193b40_1 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
