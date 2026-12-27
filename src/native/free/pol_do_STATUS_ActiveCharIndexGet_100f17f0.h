/* pol_do_STATUS_ActiveCharIndexGet_100f17f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t pol_do_STATUS_ActiveCharIndexGet(uint32_t pnx_entry, void *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define pol_do_STATUS_ActiveCharIndexGet(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) pol_do_STATUS_ActiveCharIndexGet(((a0) == 0x100f17fdu ? 1u : (a0) == 0x100f1803u ? 2u : (a0) == 0x100f180au ? 3u : (a0) == 0x100f1814u ? 4u : (a0) == 0x100f181bu ? 5u : (a0) == 0x100f1822u ? 6u : (a0) == 0x100f182cu ? 7u : (a0) == 0x100f1833u ? 8u : (a0) == 0x100f183au ? 9u : (a0) == 0x100f1856u ? 10u : (a0) == 0x100f185fu ? 11u : (a0) == 0x100f1862u ? 12u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
#endif
