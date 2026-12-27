/* SqMatrixConnect_IsConnected_1027e460 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqMatrixConnect_IsConnected(uint8_t *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqMatrixConnect_IsConnected(a0, a1) SqMatrixConnect_IsConnected((uint8_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
