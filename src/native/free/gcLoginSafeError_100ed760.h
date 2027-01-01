/* gcLoginSafeError_100ed760 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void gcLoginSafeError(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcLoginSafeError(a0) gcLoginSafeError((uintptr_t *)(uintptr_t)(a0))
#endif
