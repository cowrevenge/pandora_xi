/* VertexBufferList_Register_1003b4d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void VertexBufferList_Register(struct o_1003b3c0_eax *param_1, struct o_n9590 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define VertexBufferList_Register(a0, a1) VertexBufferList_Register((struct o_1003b3c0_eax *)(uintptr_t)(a0), (struct o_n9590 **)(uintptr_t)(a1))
#endif
