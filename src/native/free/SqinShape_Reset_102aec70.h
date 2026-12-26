/* SqinShape_Reset_102aec70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqinShape_Reset(struct o_102aec70_0 *param_1, struct o_102aec70_0 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqinShape_Reset(a0, a1) SqinShape_Reset((struct o_102aec70_0 *)(uintptr_t)(a0), (struct o_102aec70_0 **)(uintptr_t)(a1))
#endif
