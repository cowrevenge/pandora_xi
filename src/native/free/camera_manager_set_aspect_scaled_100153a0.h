/* camera_manager_set_aspect_scaled_100153a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t camera_manager_set_aspect_scaled(float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define camera_manager_set_aspect_scaled(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)camera_manager_set_aspect_scaled((a1), (a2), (a3), (a4), (a5)))
#endif
