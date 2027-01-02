/* SkyDome_AddBytes_1003e1d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SkyDome_AddBytes(struct o_1003e1d0_0 *self, struct o_1000c900_v111 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SkyDome_AddBytes(a0, a1) SkyDome_AddBytes((struct o_1003e1d0_0 *)(uintptr_t)(a0), (struct o_1000c900_v111 *)(uintptr_t)(a1))
#endif
