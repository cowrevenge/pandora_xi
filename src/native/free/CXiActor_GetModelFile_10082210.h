/* CXiActor_GetModelFile_10082210 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiActor_GetModelFile(struct o_10082200_0 *param_1, struct o_100013c0_t3 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiActor_GetModelFile(a0, a1) CXiActor_GetModelFile((struct o_10082200_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1))
#endif
