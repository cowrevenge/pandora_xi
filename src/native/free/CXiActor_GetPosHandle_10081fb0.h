/* CXiActor_GetPosHandle_10081fb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CXiActor_GetPosHandle(struct o_10081fb0_0 *self, uint32_t eax, uint32_t ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiActor_GetPosHandle(a0, a1, a2) CXiActor_GetPosHandle((struct o_10081fb0_0 *)(uintptr_t)(a0), (a1), (a2))
#endif
