/* KzObject_fn_100250f0_100250f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KzObject_fn_100250f0(struct o_100250f0_0 *self, struct o_100231c0_5 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzObject_fn_100250f0(a0, a1, a2) (XI_SP(a2) KzObject_fn_100250f0((struct o_100250f0_0 *)(uintptr_t)(a0), (struct o_100231c0_5 *)(uintptr_t)(a1)))
#endif
