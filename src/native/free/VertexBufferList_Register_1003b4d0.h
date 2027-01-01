/* VertexBufferList_Register_1003b4d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void VertexBufferList_Register(struct o_100108b0_v490 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define VertexBufferList_Register(a0, a1) VertexBufferList_Register((struct o_100108b0_v490 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
