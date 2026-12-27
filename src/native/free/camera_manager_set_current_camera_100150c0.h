/* camera_manager_set_current_camera_100150c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void camera_manager_set_current_camera(struct o_100150c0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define camera_manager_set_current_camera(a0, a1, a2) camera_manager_set_current_camera((struct o_100150c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
