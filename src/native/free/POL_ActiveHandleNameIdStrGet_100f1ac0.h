/* POL_ActiveHandleNameIdStrGet_100f1ac0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t POL_ActiveHandleNameIdStrGet(uint32_t pnx_entry, void *self, uintptr_t arg1, uint32_t in_cf, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define POL_ActiveHandleNameIdStrGet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a11) POL_ActiveHandleNameIdStrGet(((a0) == 0x100f1aceu ? 1u : (a0) == 0x100f1ad4u ? 2u : (a0) == 0x100f1addu ? 3u : (a0) == 0x100f1aecu ? 4u : (a0) == 0x100f1af4u ? 5u : (a0) == 0x100f1b10u ? 6u : (a0) == 0x100f1b13u ? 7u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
