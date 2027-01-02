/* LobbyThread_forward_indirect_102468b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void LobbyThread_forward_indirect(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define LobbyThread_forward_indirect(a0, a1, a2, a3) LobbyThread_forward_indirect((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (a3))
#endif
