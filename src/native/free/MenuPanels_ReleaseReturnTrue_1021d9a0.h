/* MenuPanels_ReleaseReturnTrue_1021d9a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MenuPanels_ReleaseReturnTrue(uint32_t *out_eax, void *out_ecx, void *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanels_ReleaseReturnTrue(a0, a1, a2) MenuPanels_ReleaseReturnTrue((a0), (void *)(uintptr_t)(a1), (void *)(uintptr_t)(a2))
#endif
