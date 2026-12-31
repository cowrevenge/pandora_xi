/* CBaseList_AddHead_10269f10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CBaseList_AddHead(uint32_t pnx_entry, struct o_10269e30_0 *self, struct o_10269c30_v6 *arg1, struct o_10269320_9 *arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10269e30_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseList_AddHead(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) CBaseList_AddHead(((a0) == 0x10269f1cu ? 1u : (a0) == 0x10269f2bu ? 2u : (a0) == 0x10269f2fu ? 3u : (a0) == 0x10269f40u ? 4u : (a0) == 0x10269f47u ? 5u : (a0) == 0x10269f58u ? 6u : (a0) == 0x10269f66u ? 7u : (a0) == 0x10269f6bu ? 8u : 0u), (struct o_10269e30_0 *)(uintptr_t)(a1), (struct o_10269c30_v6 *)(uintptr_t)(a2), (struct o_10269320_9 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10269e30_0 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
