/* CTsZoneMap_InitZBiasPresets_101781d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTsZoneMap_InitZBiasPresets(struct o_101781d0_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTsZoneMap_InitZBiasPresets(a0) CTsZoneMap_InitZBiasPresets((struct o_101781d0_0 *)(uintptr_t)(a0))
#endif
