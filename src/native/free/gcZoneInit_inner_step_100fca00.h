/* gcZoneInit_inner_step_100fca00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void gcZoneInit_inner_step(struct o_100fca00_0 *param_1, struct o_100fca00_0 **out_eax, uint32_t *out_ecx, struct o_100fca00_0 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcZoneInit_inner_step(a0, a1, a2, a3) gcZoneInit_inner_step((struct o_100fca00_0 *)(uintptr_t)(a0), (struct o_100fca00_0 **)(uintptr_t)(a1), (a2), (struct o_100fca00_0 **)(uintptr_t)(a3))
#endif
