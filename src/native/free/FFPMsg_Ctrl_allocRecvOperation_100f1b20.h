/* FFPMsg_Ctrl_allocRecvOperation_100f1b20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct x_FFMsg *FFPMsg_Ctrl_allocRecvOperation(uint32_t pnx_entry, struct o_100f1b20_1 *self, uintptr_t in_edx, uintptr_t in_esi, struct o_100f1b20_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFPMsg_Ctrl_allocRecvOperation(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) FFPMsg_Ctrl_allocRecvOperation(((a0) == 0x100f1b2au ? 1u : (a0) == 0x100f1b34u ? 2u : (a0) == 0x100f1b3bu ? 3u : (a0) == 0x100f1b42u ? 4u : (a0) == 0x100f1b53u ? 5u : (a0) == 0x100f1b5cu ? 6u : (a0) == 0x100f1b67u ? 7u : (a0) == 0x100f1b6fu ? 8u : (a0) == 0x100f1b73u ? 9u : (a0) == 0x100f1b77u ? 10u : (a0) == 0x100f1b82u ? 11u : (a0) == 0x100f1b88u ? 12u : (a0) == 0x100f1b95u ? 13u : 0u), (struct o_100f1b20_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_100f1b20_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
