/* YkWndNetStat_YkWndNetStat_OnZoneChange_10201670 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndNetStat_YkWndNetStat_OnZoneChange(struct x_YkWndNetStat *self, uint32_t arg_0x8, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndNetStat_YkWndNetStat_OnZoneChange(a0, a1, a2, a3) YkWndNetStat_YkWndNetStat_OnZoneChange((struct x_YkWndNetStat *)(uintptr_t)(a0), (a2), (a3))
#endif
