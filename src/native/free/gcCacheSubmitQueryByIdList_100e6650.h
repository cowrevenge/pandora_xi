/* gcCacheSubmitQueryByIdList_100e6650 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcCacheSubmitQueryByIdList(uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcCacheSubmitQueryByIdList(a0, a1) (XI_SP(a1) gcCacheSubmitQueryByIdList((uintptr_t)(uintptr_t)(a0)))
#endif
