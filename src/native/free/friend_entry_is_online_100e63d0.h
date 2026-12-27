/* friend_entry_is_online_100e63d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void friend_entry_is_online(struct o_100e63d0_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define friend_entry_is_online(a0, a1) friend_entry_is_online((struct o_100e63d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
