/* Pool_InitSlots_1006ce40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Pool_InitSlots(struct o_1006ce40_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Pool_InitSlots(a0) ((uint32_t)(uintptr_t)Pool_InitSlots((struct o_1006ce40_0 *)(uintptr_t)(a0)))
#endif
