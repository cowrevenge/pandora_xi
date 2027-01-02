/* sqgxTextureDrawZ_10282100 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqgxTextureDrawZ(uint32_t pnx_entry, struct o_10282100_1 *in_eax, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqgxTextureDrawZ(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) sqgxTextureDrawZ(((a0) == 0x10282125u ? 1u : (a0) == 0x10282131u ? 2u : (a0) == 0x10282148u ? 3u : (a0) == 0x10282151u ? 4u : (a0) == 0x10282159u ? 5u : (a0) == 0x1028216du ? 6u : (a0) == 0x10282182u ? 7u : (a0) == 0x1028218cu ? 8u : (a0) == 0x1028218eu ? 9u : (a0) == 0x102821a5u ? 10u : 0u), (struct o_10282100_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif
