/* YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere_10027620 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, double *pnx_st, unsigned *pnx_top);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a2) YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (a6), (a7)))
#endif
