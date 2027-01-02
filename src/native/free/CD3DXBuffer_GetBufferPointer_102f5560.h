/* CD3DXBuffer_GetBufferPointer_102f5560 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CD3DXBuffer_GetBufferPointer(struct o_10074e60_2 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXBuffer_GetBufferPointer(a0, a1) CD3DXBuffer_GetBufferPointer((struct o_10074e60_2 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
