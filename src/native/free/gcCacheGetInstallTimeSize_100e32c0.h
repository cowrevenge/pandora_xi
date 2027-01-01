/* gcCacheGetInstallTimeSize_100e32c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void gcCacheGetInstallTimeSize(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcCacheGetInstallTimeSize(a0) gcCacheGetInstallTimeSize((uintptr_t *)(uintptr_t)(a0))
#endif
