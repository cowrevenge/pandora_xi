/* KzResfList_logic_small_1001b790 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KzResfList_logic_small(struct o_100013c0_v172 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzResfList_logic_small(a0) KzResfList_logic_small((struct o_100013c0_v172 *)(uintptr_t)(a0))
#endif
