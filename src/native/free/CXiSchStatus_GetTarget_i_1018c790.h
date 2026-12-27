/* CXiSchStatus_GetTarget_i_1018c790 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CXiSchStatus_GetTarget_i(struct o_1018c790_0 *self, struct o_1018c790_1 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiSchStatus_GetTarget_i(a0, a1, a2) ((uint32_t)(uintptr_t)CXiSchStatus_GetTarget_i((struct o_1018c790_0 *)(uintptr_t)(a0), (struct o_1018c790_1 *)(uintptr_t)(a1)))
#endif
