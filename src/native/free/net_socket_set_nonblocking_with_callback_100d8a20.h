/* net_socket_set_nonblocking_with_callback_100d8a20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void net_socket_set_nonblocking_with_callback(uint32_t pnx_entry, struct o_100d8a20_1 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define net_socket_set_nonblocking_with_callback(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) net_socket_set_nonblocking_with_callback(((a0) == 0x100d8a29u ? 1u : (a0) == 0x100d8a38u ? 2u : (a0) == 0x100d8a3cu ? 3u : (a0) == 0x100d8a77u ? 4u : (a0) == 0x100d8a7cu ? 5u : (a0) == 0x100d8a81u ? 6u : (a0) == 0x100d8a8eu ? 7u : (a0) == 0x100d8a8fu ? 8u : 0u), (struct o_100d8a20_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
