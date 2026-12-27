/* ConfirmYesNoMenu_OnKeyDown_step_GetCurPos_101e3250 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ConfirmYesNoMenu_OnKeyDown_step_GetCurPos(uint32_t in_eax, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ConfirmYesNoMenu_OnKeyDown_step_GetCurPos(a0, a1, a2) ConfirmYesNoMenu_OnKeyDown_step_GetCurPos((a0), (uintptr_t *)(uintptr_t)(a2))
#endif
