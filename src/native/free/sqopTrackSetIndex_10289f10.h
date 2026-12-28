/* sqopTrackSetIndex_10289f10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqopTrackSetIndex(struct o_101602f0_v35 *arg1, uintptr_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqopTrackSetIndex(a0, a1) ((uint32_t)(uintptr_t)sqopTrackSetIndex((struct o_101602f0_v35 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
