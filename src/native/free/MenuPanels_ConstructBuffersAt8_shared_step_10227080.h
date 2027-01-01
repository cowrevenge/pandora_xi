/* MenuPanels_ConstructBuffersAt8_shared_step_10227080 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t MenuPanels_ConstructBuffersAt8_shared_step(struct o_101eaec0_v172 *self, uintptr_t in_eax, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanels_ConstructBuffersAt8_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) MenuPanels_ConstructBuffersAt8_shared_step((struct o_101eaec0_v172 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
#endif
