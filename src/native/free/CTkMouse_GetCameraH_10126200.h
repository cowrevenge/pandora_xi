/* CTkMouse_GetCameraH_10126200 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkMouse_GetCameraH(struct o_10126100_0 *self, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMouse_GetCameraH(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CTkMouse_GetCameraH((struct o_10126100_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4)))
#endif
