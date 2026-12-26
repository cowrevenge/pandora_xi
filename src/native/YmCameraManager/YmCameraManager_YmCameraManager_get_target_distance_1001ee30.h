/* YmCameraManager_YmCameraManager_get_target_distance_1001ee30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YmCameraManager_YmCameraManager_get_target_distance(struct x_YmCameraManager *self, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmCameraManager_YmCameraManager_get_target_distance(a0, a1, a2, a3, a4) YmCameraManager_YmCameraManager_get_target_distance((struct x_YmCameraManager *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
#endif
