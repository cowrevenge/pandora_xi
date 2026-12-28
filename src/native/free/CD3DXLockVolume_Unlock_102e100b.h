/* CD3DXLockVolume_Unlock_102e100b - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXLockVolume_Unlock(struct o_100722c0_v180 ***self, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXLockVolume_Unlock(a0, a1) CD3DXLockVolume_Unlock((struct o_100722c0_v180 ***)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
