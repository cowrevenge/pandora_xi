/* CD3DXBuffer_GetBufferSize_102f556a - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CD3DXBuffer_GetBufferSize(struct o_102f556a_0 *param_1, struct o_102f556a_0 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXBuffer_GetBufferSize(a0, a1) CD3DXBuffer_GetBufferSize((struct o_102f556a_0 *)(uintptr_t)(a0), (struct o_102f556a_0 **)(uintptr_t)(a1))
#endif
