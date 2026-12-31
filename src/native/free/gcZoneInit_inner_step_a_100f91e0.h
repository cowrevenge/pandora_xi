/* gcZoneInit_inner_step_a_100f91e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void gcZoneInit_inner_step_a(struct o_100037d0_3 *param_1, struct o_10056160_v51 *param_2, uint32_t param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcZoneInit_inner_step_a(a0, a1, a2) gcZoneInit_inner_step_a((struct o_100037d0_3 *)(uintptr_t)(a0), (struct o_10056160_v51 *)(uintptr_t)(a1), (a2))
#endif
