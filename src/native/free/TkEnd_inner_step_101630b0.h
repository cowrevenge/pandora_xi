/* TkEnd_inner_step_101630b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t TkEnd_inner_step(struct o_100b7e10_v621 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TkEnd_inner_step(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) TkEnd_inner_step((struct o_100b7e10_v621 *)(uintptr_t)(a0))))
#endif
