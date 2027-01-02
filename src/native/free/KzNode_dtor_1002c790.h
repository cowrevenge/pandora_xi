/* KzNode_dtor_1002c790 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KzNode_dtor(struct o_10019270_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzNode_dtor(a0) KzNode_dtor((struct o_10019270_0 *)(uintptr_t)(a0))
#endif
