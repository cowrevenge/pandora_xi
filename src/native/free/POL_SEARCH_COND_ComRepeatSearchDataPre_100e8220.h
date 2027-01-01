/* POL_SEARCH_COND_ComRepeatSearchDataPre_100e8220 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t POL_SEARCH_COND_ComRepeatSearchDataPre(uint32_t pnx_entry, uint32_t in_cf, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define POL_SEARCH_COND_ComRepeatSearchDataPre(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) POL_SEARCH_COND_ComRepeatSearchDataPre(((a0) == 0x100e8239u ? 1u : (a0) == 0x100e8245u ? 2u : (a0) == 0x100e82aau ? 3u : (a0) == 0x100e82beu ? 4u : (a0) == 0x100e82d2u ? 5u : (a0) == 0x100e82deu ? 6u : 0u), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
