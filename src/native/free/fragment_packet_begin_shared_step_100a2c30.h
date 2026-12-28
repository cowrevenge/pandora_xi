/* fragment_packet_begin_shared_step_100a2c30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fragment_packet_begin_shared_step(struct o_100a2c30_0 *self, uintptr_t arg1, uintptr_t in_ebx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fragment_packet_begin_shared_step(a0, a1, a2) ((uint32_t)(uintptr_t)fragment_packet_begin_shared_step((struct o_100a2c30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
#endif
