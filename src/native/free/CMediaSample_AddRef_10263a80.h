/* CMediaSample_AddRef_10263a80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMediaSample_AddRef(uint32_t param, uint32_t eax, uint32_t edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMediaSample_AddRef(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CMediaSample_AddRef((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
