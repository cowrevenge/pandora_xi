/* KzResfList_ctor_1001b710 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KzResfList_ctor(struct o_1001b710_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzResfList_ctor(a0) ((uint32_t)(uintptr_t)KzResfList_ctor((struct o_1001b710_0 *)(uintptr_t)(a0)))
#endif
