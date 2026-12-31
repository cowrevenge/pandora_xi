/* mouse_wheel_mode_is_camera_1025e070 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void mouse_wheel_mode_is_camera(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define mouse_wheel_mode_is_camera(a0) mouse_wheel_mode_is_camera((uintptr_t *)(uintptr_t)(a0))
#endif
