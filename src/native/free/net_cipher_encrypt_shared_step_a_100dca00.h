/* net_cipher_encrypt_shared_step_a_100dca00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void net_cipher_encrypt_shared_step_a(struct o_100dca00_0 *arg1, uintptr_t arg2, uintptr_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define net_cipher_encrypt_shared_step_a(a0, a1, a2) net_cipher_encrypt_shared_step_a((struct o_100dca00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
#endif
