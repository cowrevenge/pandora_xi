/* CD3DXLockVolume_dtor_102e1439 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXLockVolume_dtor(struct o_100446a0_v233 ***self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXLockVolume_dtor(a0) CD3DXLockVolume_dtor((struct o_100446a0_v233 ***)(uintptr_t)(a0))
#endif
