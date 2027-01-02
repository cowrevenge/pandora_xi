/* gcItemLookNext_100eb570 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10005a40_v6162 *gcItemLookNext(void);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcItemLookNext() ((uint32_t)(uintptr_t)gcItemLookNext())
#endif
