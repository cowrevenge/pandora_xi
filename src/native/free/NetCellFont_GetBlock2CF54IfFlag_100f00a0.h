/* NetCellFont_GetBlock2CF54IfFlag_100f00a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t NetCellFont_GetBlock2CF54IfFlag(void);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_GetBlock2CF54IfFlag() ((uint32_t)(uintptr_t)NetCellFont_GetBlock2CF54IfFlag())
#endif
