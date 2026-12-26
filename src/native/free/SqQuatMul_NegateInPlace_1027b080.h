/* SqQuatMul_NegateInPlace_1027b080 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqQuatMul_NegateInPlace(struct o_1027b080_0 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqQuatMul_NegateInPlace(a0) SqQuatMul_NegateInPlace((struct o_1027b080_0 *)(uintptr_t)(a0))
#endif
