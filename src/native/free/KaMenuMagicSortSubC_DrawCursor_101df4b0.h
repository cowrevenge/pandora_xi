/* KaMenuMagicSortSubC_DrawCursor_101df4b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KaMenuMagicSortSubC_DrawCursor(uint32_t param, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaMenuMagicSortSubC_DrawCursor(a0, a1) KaMenuMagicSortSubC_DrawCursor((a0), (uintptr_t *)(uintptr_t)(a1))
#endif
