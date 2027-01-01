/* call_sendto_100dc6e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t call_sendto(uint32_t pnx_entry, struct o_10002780_0 *arg1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define call_sendto(a0, a1, a2) call_sendto(((a0) == 0x100dc701u ? 1u : 0u), (struct o_10002780_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
