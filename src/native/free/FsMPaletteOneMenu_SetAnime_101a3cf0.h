/* FsMPaletteOneMenu_SetAnime_101a3cf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsMPaletteOneMenu_SetAnime(struct o_101a3cf0_0 *param_1, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsMPaletteOneMenu_SetAnime(a0, a1) ((uint32_t)(uintptr_t)FsMPaletteOneMenu_SetAnime((struct o_101a3cf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
