/* Chn_ReleaseRefs_1027dba0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Chn_ReleaseRefs(uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Chn_ReleaseRefs(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) Chn_ReleaseRefs((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
#endif
