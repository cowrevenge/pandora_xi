/* actor_model_is_mount_range_10098320 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void actor_model_is_mount_range(struct o_10098320_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define actor_model_is_mount_range(a0, a1) actor_model_is_mount_range((struct o_10098320_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
