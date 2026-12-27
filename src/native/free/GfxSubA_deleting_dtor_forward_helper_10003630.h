/* GfxSubA_deleting_dtor_forward_helper_10003630 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void GfxSubA_deleting_dtor_forward_helper(struct o_10003630_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GfxSubA_deleting_dtor_forward_helper(a0, a1) (XI_SP(a1) GfxSubA_deleting_dtor_forward_helper((struct o_10003630_0 *)(uintptr_t)(a0)))
#endif
