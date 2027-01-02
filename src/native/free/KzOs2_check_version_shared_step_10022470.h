/* KzOs2_check_version_shared_step_10022470 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KzOs2_check_version_shared_step(struct o_10022470_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzOs2_check_version_shared_step(a0) ((uint32_t)(uintptr_t)KzOs2_check_version_shared_step((struct o_10022470_0 *)(uintptr_t)(a0)))
#endif
