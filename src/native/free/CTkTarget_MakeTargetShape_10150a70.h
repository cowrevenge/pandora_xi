/* CTkTarget_MakeTargetShape_10150a70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkTarget_MakeTargetShape(struct o_10150a70_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkTarget_MakeTargetShape(a0, a1) ((uint32_t)(uintptr_t)CTkTarget_MakeTargetShape((struct o_10150a70_0 *)(uintptr_t)(a0)))
#endif
