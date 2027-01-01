/* player_get_sub_job_level_inner_step_100f9880 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t player_get_sub_job_level_inner_step(struct o_100f9880_0 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define player_get_sub_job_level_inner_step(a0) player_get_sub_job_level_inner_step((struct o_100f9880_0 *)(uintptr_t)(a0))
#endif
