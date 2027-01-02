/* net_cipher_decrypt_shared_step_100dcf60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t net_cipher_decrypt_shared_step(struct o_100dca00_0 *arg1, uintptr_t arg2, uint32_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define net_cipher_decrypt_shared_step(a0, a1, a2) ((uint32_t)(uintptr_t)net_cipher_decrypt_shared_step((struct o_100dca00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2)))
#endif
