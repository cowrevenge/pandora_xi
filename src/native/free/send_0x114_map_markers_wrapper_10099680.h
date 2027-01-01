/* send_0x114_map_markers_wrapper_10099680 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t send_0x114_map_markers_wrapper(void);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define send_0x114_map_markers_wrapper() ((uint32_t)(uintptr_t)send_0x114_map_markers_wrapper())
#endif
