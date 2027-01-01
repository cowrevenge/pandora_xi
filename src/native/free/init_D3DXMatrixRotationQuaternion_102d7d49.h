/* init_D3DXMatrixRotationQuaternion_102d7d49 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void init_D3DXMatrixRotationQuaternion(uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define init_D3DXMatrixRotationQuaternion(a0, a1) (XI_SP(a0) init_D3DXMatrixRotationQuaternion((a1)))
#endif
