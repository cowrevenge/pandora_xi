/* Mdl_UpdateSlotFlags_102703e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Mdl_UpdateSlotFlags(uintptr_t param_1, uint32_t param_2, uint32_t param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Mdl_UpdateSlotFlags(a0, a1, a2) ((uint32_t)(uintptr_t)Mdl_UpdateSlotFlags((uintptr_t)(uintptr_t)(a0), (a1), (a2)))
#endif
