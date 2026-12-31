/* CD3DXRenderToEnvMap_Init_102e88fe - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXRenderToEnvMap_Init(struct o_102e88fe_0 *self, void *arg4, uint32_t arg5, uint32_t arg6, struct o_102daeb2_4 *arg1, uintptr_t arg2, uint32_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXRenderToEnvMap_Init(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a7) CD3DXRenderToEnvMap_Init((struct o_102e88fe_0 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (a2), (a3), (struct o_102daeb2_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6)))
#endif
