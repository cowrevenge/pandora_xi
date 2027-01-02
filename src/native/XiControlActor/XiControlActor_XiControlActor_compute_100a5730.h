/* XiControlActor_XiControlActor_compute_100a5730 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiControlActor_XiControlActor_compute(struct o_10019660_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiControlActor_XiControlActor_compute(a0) ((uint32_t)(uintptr_t)XiControlActor_XiControlActor_compute((struct o_10019660_0 *)(uintptr_t)(a0)))
#endif
