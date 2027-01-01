/* SqMem_FindArena_10275690 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10275690_v7 *SqMem_FindArena(uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqMem_FindArena(a0) ((uint32_t)(uintptr_t)SqMem_FindArena((uintptr_t)(uintptr_t)(a0)))
#endif
