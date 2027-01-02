/* GeneratorClone_GetDwordThroughPtr_10052890 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t GeneratorClone_GetDwordThroughPtr(struct o_10052890_v0 **self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GeneratorClone_GetDwordThroughPtr(a0) ((uint32_t)(uintptr_t)GeneratorClone_GetDwordThroughPtr((struct o_10052890_v0 **)(uintptr_t)(a0)))
#endif
