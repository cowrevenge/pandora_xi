/* Menu_GetPanelByte0D_1021ede0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Menu_GetPanelByte0D(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Menu_GetPanelByte0D(a0) Menu_GetPanelByte0D((uintptr_t *)(uintptr_t)(a0))
#endif
