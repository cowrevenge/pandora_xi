/* CD3DXRenderToEnvMap_Project_102e9000 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CD3DXRenderToEnvMap_Project(uintptr_t arg4, struct o_10003890_v392 *arg1, struct o_10003890_v392 *arg2, uintptr_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXRenderToEnvMap_Project(a0, a1, a2, a3, a4, a5, a6) CD3DXRenderToEnvMap_Project((uintptr_t)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6))
#endif
