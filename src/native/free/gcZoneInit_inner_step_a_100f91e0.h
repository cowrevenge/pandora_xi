/* gcZoneInit_inner_step_a_100f91e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t gcZoneInit_inner_step_a(struct o_10005a40_v7900 *param_1, struct o_10056160_v50 *param_2, uint32_t param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcZoneInit_inner_step_a(a0, a1, a2) ((uint32_t)(uintptr_t)gcZoneInit_inner_step_a((struct o_10005a40_v7900 *)(uintptr_t)(a0), (struct o_10056160_v50 *)(uintptr_t)(a1), (a2)))
#endif
