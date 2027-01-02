/* Mdl_GetSlotWord0_102702b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Mdl_GetSlotWord0(uintptr_t param_1, struct o_100013c0_t3 *param_2, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Mdl_GetSlotWord0(a0, a1, a2) ((uint32_t)(uintptr_t)Mdl_GetSlotWord0((uintptr_t)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
#endif
