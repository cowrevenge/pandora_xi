/* CMoDX_PushViewMatrix_1006a4c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoDX_PushViewMatrix(struct o_1006a4c0_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoDX_PushViewMatrix(a0, a1) CMoDX_PushViewMatrix((struct o_1006a4c0_0 *)(uintptr_t)(a0))
#endif
