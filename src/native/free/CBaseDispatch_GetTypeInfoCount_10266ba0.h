/* CBaseDispatch_GetTypeInfoCount_10266ba0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CBaseDispatch_GetTypeInfoCount(uint32_t pnx_entry, struct o_100013c0_t3 *arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseDispatch_GetTypeInfoCount(a0, a1) CBaseDispatch_GetTypeInfoCount(((a0) == 0x10266ba8u ? 1u : (a0) == 0x10266bb0u ? 2u : 0u), (struct o_100013c0_t3 *)(uintptr_t)(a1))
#endif
