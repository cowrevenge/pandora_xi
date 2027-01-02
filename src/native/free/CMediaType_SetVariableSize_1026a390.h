/* CMediaType_SetVariableSize_1026a390 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMediaType_SetVariableSize(struct o_10005a40_v6463 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMediaType_SetVariableSize(a0) CMediaType_SetVariableSize((struct o_10005a40_v6463 *)(uintptr_t)(a0))
#endif
