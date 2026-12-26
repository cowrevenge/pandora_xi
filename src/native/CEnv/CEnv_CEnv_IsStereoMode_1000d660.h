/* CEnv_CEnv_IsStereoMode_1000d660 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CEnv_CEnv_IsStereoMode(struct x_CEnv *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CEnv_CEnv_IsStereoMode(a0) CEnv_CEnv_IsStereoMode((struct x_CEnv *)(uintptr_t)(a0))
#endif
