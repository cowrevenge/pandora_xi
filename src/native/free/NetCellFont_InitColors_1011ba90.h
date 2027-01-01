/* NetCellFont_InitColors_1011ba90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t NetCellFont_InitColors(struct o_1011ba90_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_InitColors(a0) ((uint32_t)(uintptr_t)NetCellFont_InitColors((struct o_1011ba90_0 *)(uintptr_t)(a0)))
#endif
