/* MenuPanels_RotateBytesByBitCount_1021e870 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t MenuPanels_RotateBytesByBitCount(struct o_1021e870_0 *arg1, uint32_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanels_RotateBytesByBitCount(a0, a1) MenuPanels_RotateBytesByBitCount((struct o_1021e870_0 *)(uintptr_t)(a0), (a1))
#endif
