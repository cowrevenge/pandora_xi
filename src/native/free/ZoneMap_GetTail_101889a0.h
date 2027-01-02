/* ZoneMap_GetTail_101889a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_1002c800_v1 *ZoneMap_GetTail(uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneMap_GetTail(a0) ((uint32_t)(uintptr_t)ZoneMap_GetTail((uintptr_t *)(uintptr_t)(a0)))
#endif
