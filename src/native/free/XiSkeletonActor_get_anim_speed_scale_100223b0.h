/* XiSkeletonActor_get_anim_speed_scale_100223b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiSkeletonActor_get_anim_speed_scale(struct o_100223b0_0 *self, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_get_anim_speed_scale(a0, a1, a2, a3, a4) XiSkeletonActor_get_anim_speed_scale((struct o_100223b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
#endif
