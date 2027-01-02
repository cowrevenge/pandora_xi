/* FsTextInput_IsMarkerAt_101ad1b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsTextInput_IsMarkerAt(uintptr_t first, uintptr_t second);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextInput_IsMarkerAt(a0, a1) ((uint32_t)(uintptr_t)FsTextInput_IsMarkerAt((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
