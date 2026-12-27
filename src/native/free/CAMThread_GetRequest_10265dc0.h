/* CAMThread_GetRequest_10265dc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CAMThread_GetRequest(struct o_10265dc0_0 *self, uint32_t edx_after_call, uint32_t entry_esi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CAMThread_GetRequest(a0, a1, a2, a3, a4) CAMThread_GetRequest((struct o_10265dc0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
