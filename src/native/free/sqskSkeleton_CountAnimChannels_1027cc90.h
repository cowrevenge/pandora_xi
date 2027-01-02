/* sqskSkeleton_CountAnimChannels_1027cc90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqskSkeleton_CountAnimChannels(struct o_1027cc90_0 *param_1, uintptr_t *param_2, uint32_t *param_3, uint32_t *param_4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqskSkeleton_CountAnimChannels(a0, a1, a2, a3) ((uint32_t)(uintptr_t)sqskSkeleton_CountAnimChannels((struct o_1027cc90_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (a2), (a3)))
#endif
