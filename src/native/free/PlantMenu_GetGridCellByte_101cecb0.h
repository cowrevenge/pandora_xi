/* PlantMenu_GetGridCellByte_101cecb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t PlantMenu_GetGridCellByte(uint8_t *self, uint32_t arg1, uint32_t arg2, uint32_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define PlantMenu_GetGridCellByte(a0, a1, a2, a3) PlantMenu_GetGridCellByte((uint8_t *)(uintptr_t)(a0), (a1), (a2), (a3))
#endif
