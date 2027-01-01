/* CMoResource_logic_small_10071220 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CMoResource_logic_small(struct o_100057d0_v234 *self, struct o_10028cd0_v255 *arg);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoResource_logic_small(a0, a1) CMoResource_logic_small((struct o_100057d0_v234 *)(uintptr_t)(a0), (struct o_10028cd0_v255 *)(uintptr_t)(a1))
#endif
