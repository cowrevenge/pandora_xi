/* BoneShadow_FromQuat_10032fe0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t BoneShadow_FromQuat(struct o_10032a80_0 *self, struct o_10032fe0_1 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define BoneShadow_FromQuat(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)BoneShadow_FromQuat((struct o_10032a80_0 *)(uintptr_t)(a0), (struct o_10032fe0_1 *)(uintptr_t)(a1), (a2), (a3), (a4)))
#endif
