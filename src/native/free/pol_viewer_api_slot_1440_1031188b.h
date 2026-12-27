/* pol_viewer_api_slot_1440_1031188b - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void pol_viewer_api_slot_1440(void *self, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define pol_viewer_api_slot_1440(a0, a1) pol_viewer_api_slot_1440((void *)(uintptr_t)(a0), (a1))
#endif
