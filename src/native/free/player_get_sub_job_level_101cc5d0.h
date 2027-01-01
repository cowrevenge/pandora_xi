/* player_get_sub_job_level_101cc5d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t player_get_sub_job_level(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define player_get_sub_job_level(a0, a1) ((uint32_t)(uintptr_t)player_get_sub_job_level((uintptr_t *)(uintptr_t)(a1)))
#endif
