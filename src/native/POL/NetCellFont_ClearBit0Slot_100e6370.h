/* NetCellFont_ClearBit0Slot_100e6370 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t NetCellFont_ClearBit0Slot(uintptr_t param);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_ClearBit0Slot(a0) ((uint32_t)(uintptr_t)NetCellFont_ClearBit0Slot((uintptr_t)(uintptr_t)(a0)))
#endif
