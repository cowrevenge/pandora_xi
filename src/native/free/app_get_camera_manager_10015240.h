/* app_get_camera_manager_10015240 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void app_get_camera_manager(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define app_get_camera_manager(a0) app_get_camera_manager((uintptr_t *)(uintptr_t)(a0))
#endif
