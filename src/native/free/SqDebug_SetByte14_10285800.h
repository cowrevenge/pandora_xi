/* SqDebug_SetByte14_10285800 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqDebug_SetByte14(struct o_10285800_0 *param_1, uint32_t param_2, struct o_10285800_0 **out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqDebug_SetByte14(a0, a1, a2) SqDebug_SetByte14((struct o_10285800_0 *)(uintptr_t)(a0), (a1), (struct o_10285800_0 **)(uintptr_t)(a2))
#endif
