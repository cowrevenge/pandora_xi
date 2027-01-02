/* XiControlActor_XiControlActor_project_onto_plane_100aab30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiControlActor_XiControlActor_project_onto_plane(struct o_10003890_v392 *arg1, struct o_100aab30_1 *arg2, uintptr_t in_fswx, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiControlActor_XiControlActor_project_onto_plane(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) XiControlActor_XiControlActor_project_onto_plane((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_100aab30_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
