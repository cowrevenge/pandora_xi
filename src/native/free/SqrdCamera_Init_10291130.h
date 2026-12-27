/* SqrdCamera_Init_10291130 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqrdCamera_Init(struct o_10291130_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqrdCamera_Init(a0) SqrdCamera_Init((struct o_10291130_0 *)(uintptr_t)(a0))
#endif
