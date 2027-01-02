/* net_cipher_encrypt_shared_step_100df780 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void net_cipher_encrypt_shared_step(uintptr_t param_1, uintptr_t param_2, struct o_100df780_2 *param_3, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define net_cipher_encrypt_shared_step(a0, a1, a2, a3) net_cipher_encrypt_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100df780_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
