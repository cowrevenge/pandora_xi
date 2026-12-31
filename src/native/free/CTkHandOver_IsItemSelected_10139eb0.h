/* CTkHandOver_IsItemSelected_10139eb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkHandOver_IsItemSelected(struct o_10139eb0_0 *self, uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkHandOver_IsItemSelected(a0, a1) CTkHandOver_IsItemSelected((struct o_10139eb0_0 *)(uintptr_t)(a0), (a1))
#endif
