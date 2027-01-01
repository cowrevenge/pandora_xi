/* auction_send_and_close_shared_step_100dfa80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t auction_send_and_close_shared_step(uintptr_t param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define auction_send_and_close_shared_step(a0) auction_send_and_close_shared_step((uintptr_t)(uintptr_t)(a0))
#endif
