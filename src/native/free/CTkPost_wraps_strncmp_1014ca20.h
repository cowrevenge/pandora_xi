/* CTkPost_wraps_strncmp_1014ca20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkPost_wraps_strncmp(uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkPost_wraps_strncmp(a0, a1) CTkPost_wraps_strncmp((uintptr_t)(uintptr_t)(a0))
#endif
