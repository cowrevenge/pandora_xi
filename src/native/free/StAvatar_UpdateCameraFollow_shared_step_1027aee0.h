/* StAvatar_UpdateCameraFollow_shared_step_1027aee0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t StAvatar_UpdateCameraFollow_shared_step(struct o_1027aee0_0 *arg1, struct o_1027aee0_1 *arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatar_UpdateCameraFollow_shared_step(a0, a1, a2, a3, a4) StAvatar_UpdateCameraFollow_shared_step((struct o_1027aee0_0 *)(uintptr_t)(a0), (struct o_1027aee0_1 *)(uintptr_t)(a1), (a2), (a3), (a4))
#endif
