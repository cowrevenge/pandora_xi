/* XiModelActor_BuildWorldMatrix_100c4b50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiModelActor_BuildWorldMatrix(uint32_t pnx_entry, struct o_100c4b50_1 *self, struct o_10003890_v407 *arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_100c4b50_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiModelActor_BuildWorldMatrix(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) XiModelActor_BuildWorldMatrix(((a0) == 0x100c4b5fu ? 1u : (a0) == 0x100c4b69u ? 2u : (a0) == 0x100c4b74u ? 3u : (a0) == 0x100c4b7eu ? 4u : (a0) == 0x100c4b89u ? 5u : (a0) == 0x100c4b93u ? 6u : (a0) == 0x100c4b9du ? 7u : (a0) == 0x100c4ba7u ? 8u : (a0) == 0x100c4bafu ? 9u : 0u), (struct o_100c4b50_1 *)(uintptr_t)(a1), (struct o_10003890_v407 *)(uintptr_t)(a2), (a3), (a4), (a5), (struct o_100c4b50_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
