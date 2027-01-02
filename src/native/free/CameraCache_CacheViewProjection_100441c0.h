/* CameraCache_CacheViewProjection_100441c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CameraCache_CacheViewProjection(struct o_100441c0_0 *param_1, uint32_t in_ebx, uint32_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CameraCache_CacheViewProjection(a0, a1, a2, a3) CameraCache_CacheViewProjection((struct o_100441c0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
