/* StDancer_SetFlags_102517d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t StDancer_SetFlags(struct o_101e9ec0_v11 *param_1, uint32_t param_2, uint32_t param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StDancer_SetFlags(a0, a1, a2) StDancer_SetFlags((struct o_101e9ec0_v11 *)(uintptr_t)(a0), (a1), (a2))
#endif
