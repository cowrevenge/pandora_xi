/* XiEvent_CodeWaitMusicServer_100b6df0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_CodeWaitMusicServer(uintptr_t self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_CodeWaitMusicServer(a0, a1) XiEvent_CodeWaitMusicServer((uintptr_t)(uintptr_t)(a0))
#endif
