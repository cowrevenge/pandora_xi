/* AllianceList1Menu_OnCreate_10204710 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t AllianceList1Menu_OnCreate(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t ecx, uint32_t edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define AllianceList1Menu_OnCreate(a0, a1, a2, a3, a4, a5) AllianceList1Menu_OnCreate((a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))
#endif
