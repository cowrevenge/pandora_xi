/* CMoProcessor_GetResFile_1006d380 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoProcessor_GetResFile(struct o_1006d380_0 *param_1, uint32_t param_2, struct o_1006d380_0 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoProcessor_GetResFile(a0, a1, a2) CMoProcessor_GetResFile((struct o_1006d380_0 *)(uintptr_t)(a0), (a1), (struct o_1006d380_0 **)(uintptr_t)(a2))
#endif
