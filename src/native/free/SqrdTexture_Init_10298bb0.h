/* SqrdTexture_Init_10298bb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqrdTexture_Init(struct o_10298bb0_0 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqrdTexture_Init(a0) SqrdTexture_Init((struct o_10298bb0_0 *)(uintptr_t)(a0))
#endif
