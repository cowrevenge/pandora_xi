/* Menu_SetPanelMetrics_1021ee70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Menu_SetPanelMetrics(uint32_t arg1, uint32_t arg3, float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Menu_SetPanelMetrics(a0, a1, a2, a3, a4, a5, a6, a7) Menu_SetPanelMetrics((a0), (a1), (a3), (a4), (a5), (a6), (a7))
#endif
