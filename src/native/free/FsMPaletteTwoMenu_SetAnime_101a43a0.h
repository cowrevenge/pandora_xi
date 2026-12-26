/* FsMPaletteTwoMenu_SetAnime_101a43a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsMPaletteTwoMenu_SetAnime(struct o_101a43a0_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsMPaletteTwoMenu_SetAnime(a0) FsMPaletteTwoMenu_SetAnime((struct o_101a43a0_0 *)(uintptr_t)(a0))
#endif
