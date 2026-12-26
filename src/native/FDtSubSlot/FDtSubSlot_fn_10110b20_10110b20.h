/* FDtSubSlot_fn_10110b20_10110b20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FDtSubSlot_fn_10110b20(struct x_FDtSubSlot *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtSubSlot_fn_10110b20(a0) FDtSubSlot_fn_10110b20((struct x_FDtSubSlot *)(uintptr_t)(a0))
#endif
