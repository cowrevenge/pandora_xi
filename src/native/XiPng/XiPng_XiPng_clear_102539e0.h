/* XiPng_XiPng_clear_102539e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiPng_XiPng_clear(struct o_102539e0_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiPng_XiPng_clear(a0) XiPng_XiPng_clear((struct o_102539e0_0 *)(uintptr_t)(a0))
#endif
