/* map_request_conquest_and_status_101fa680 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void map_request_conquest_and_status(uintptr_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define map_request_conquest_and_status(a0, a1) (XI_SP(a1) map_request_conquest_and_status((uintptr_t)(uintptr_t)(a0)))
#endif
