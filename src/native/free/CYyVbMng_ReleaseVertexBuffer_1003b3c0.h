/* CYyVbMng_ReleaseVertexBuffer_1003b3c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_1003b3c0_eax *CYyVbMng_ReleaseVertexBuffer(uint32_t *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyVbMng_ReleaseVertexBuffer(a0) ((uint32_t)(uintptr_t)CYyVbMng_ReleaseVertexBuffer((uint32_t *)(uintptr_t)(a0)))
#endif
