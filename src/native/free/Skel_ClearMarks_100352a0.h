/* Skel_ClearMarks_100352a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Skel_ClearMarks(struct o_100352a0_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Skel_ClearMarks(a0, a1) Skel_ClearMarks((struct o_100352a0_0 *)(uintptr_t)(a0))
#endif
