/* camera_manager_set_scheduler_target_10014f20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t camera_manager_set_scheduler_target(uintptr_t param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define camera_manager_set_scheduler_target(a0) ((uint32_t)(uintptr_t)camera_manager_set_scheduler_target((uintptr_t)(uintptr_t)(a0)))
#endif
