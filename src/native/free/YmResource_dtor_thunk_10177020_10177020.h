/* YmResource_dtor_thunk_10177020_10177020 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmResource_dtor_thunk_10177020(struct o_10071a40_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmResource_dtor_thunk_10177020(a0, a1) (XI_SP(a1) YmResource_dtor_thunk_10177020((struct o_10071a40_0 *)(uintptr_t)(a0)))
#endif
