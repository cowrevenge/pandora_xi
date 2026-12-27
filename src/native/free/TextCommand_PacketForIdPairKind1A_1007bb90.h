/* TextCommand_PacketForIdPairKind1A_1007bb90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t TextCommand_PacketForIdPairKind1A(void *self, uint32_t arg3, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextCommand_PacketForIdPairKind1A(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) TextCommand_PacketForIdPairKind1A((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
