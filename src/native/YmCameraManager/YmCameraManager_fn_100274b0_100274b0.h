/* YmCameraManager_fn_100274b0_100274b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmCameraManager_fn_100274b0(struct o_10003890_v392 *arg1, uintptr_t in_eax, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmCameraManager_fn_100274b0(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YmCameraManager_fn_100274b0((struct o_10003890_v392 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5)))
#endif
