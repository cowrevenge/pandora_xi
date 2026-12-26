/* TargetMenu_IsField8Zero_10150d90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t TargetMenu_IsField8Zero(struct o_10150d90_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenu_IsField8Zero(a0) TargetMenu_IsField8Zero((struct o_10150d90_0 *)(uintptr_t)(a0))
#endif
