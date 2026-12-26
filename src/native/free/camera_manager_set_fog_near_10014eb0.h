/* camera_manager_set_fog_near_10014eb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t camera_manager_set_fog_near(float arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define camera_manager_set_fog_near(a0, a1) ((uint32_t)(uintptr_t)camera_manager_set_fog_near((a1)))
#endif
