/* merit_get_record_100e4c00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t merit_get_record(struct o_100e4c00_0 *arg1, uint32_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define merit_get_record(a0, a1) ((uint32_t)(uintptr_t)merit_get_record((struct o_100e4c00_0 *)(uintptr_t)(a0), (a1)))
#endif
