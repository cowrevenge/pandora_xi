/* CXiSchStatus_GetCasterAtelBuf_1018c890 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_1018c890_v12 *CXiSchStatus_GetCasterAtelBuf(struct o_100a8fb0_v268 *self, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiSchStatus_GetCasterAtelBuf(a0, a1, a2) ((uint32_t)(uintptr_t)CXiSchStatus_GetCasterAtelBuf((struct o_100a8fb0_v268 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
