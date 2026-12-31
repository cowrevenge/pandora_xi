/* FFWCaInitQueryInfo_10103ec0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FFWCaInitQueryInfo(struct o_10103ec0_0 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaInitQueryInfo(a0) ((uint32_t)(uintptr_t)FFWCaInitQueryInfo((struct o_10103ec0_0 *)(uintptr_t)(a0)))
#endif
