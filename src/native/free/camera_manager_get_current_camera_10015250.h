/* camera_manager_get_current_camera_10015250 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void camera_manager_get_current_camera(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define camera_manager_get_current_camera(a0) camera_manager_get_current_camera((uintptr_t *)(uintptr_t)(a0))
#endif
