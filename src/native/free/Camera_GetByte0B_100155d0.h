/* Camera_GetByte0B_100155d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Camera_GetByte0B(void);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Camera_GetByte0B() ((uint32_t)(uintptr_t)Camera_GetByte0B())
#endif
