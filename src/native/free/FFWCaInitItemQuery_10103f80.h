/* FFWCaInitItemQuery_10103f80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FFWCaInitItemQuery(uint32_t *dst);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaInitItemQuery(a0) FFWCaInitItemQuery((uint32_t *)(uintptr_t)(a0))
#endif
