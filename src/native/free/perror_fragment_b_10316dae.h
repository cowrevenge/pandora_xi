/* perror_fragment_b_10316dae - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t perror_fragment_b(void);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define perror_fragment_b() ((uint32_t)(uintptr_t)perror_fragment_b())
#endif
