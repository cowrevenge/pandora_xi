/* PathDriveActorTask_fn_1005edc0_1005edc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void PathDriveActorTask_fn_1005edc0(struct o_1005edc0_0 *self, uintptr_t arg1, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define PathDriveActorTask_fn_1005edc0(a0, a1, a2, a3, a4, a5, a6, a7) PathDriveActorTask_fn_1005edc0((struct o_1005edc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7))
#endif
