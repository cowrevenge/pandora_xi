/* CYyVbMng_ReleaseVertexBuffer_1003b3c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CYyVbMng_ReleaseVertexBuffer(struct o_10010d20_v859 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyVbMng_ReleaseVertexBuffer(a0) ((uint32_t)(uintptr_t)CYyVbMng_ReleaseVertexBuffer((struct o_10010d20_v859 *)(uintptr_t)(a0)))
#endif
