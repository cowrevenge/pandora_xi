/* pol_viewer_api_slot_172c_10311ab1 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void pol_viewer_api_slot_172c(void *self, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define pol_viewer_api_slot_172c(a0, a1) pol_viewer_api_slot_172c((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
