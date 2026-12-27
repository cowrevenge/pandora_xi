/* CEnv_CEnv_IsStereoMode_1000d660 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CEnv_CEnv_IsStereoMode(struct o_1000d660_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CEnv_CEnv_IsStereoMode(a0) ((uint32_t)(uintptr_t)CEnv_CEnv_IsStereoMode((struct o_1000d660_0 *)(uintptr_t)(a0)))
#endif
