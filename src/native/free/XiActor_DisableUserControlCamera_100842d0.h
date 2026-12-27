/* XiActor_DisableUserControlCamera_100842d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiActor_DisableUserControlCamera(uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_DisableUserControlCamera(a0, a1, a2) XiActor_DisableUserControlCamera((a0), (uintptr_t *)(uintptr_t)(a2))
#endif
