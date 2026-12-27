/* YmSoundElem_GetPrev_100369a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmSoundElem_GetPrev(struct o_100369a0_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmSoundElem_GetPrev(a0, a1) YmSoundElem_GetPrev((struct o_100369a0_0 *)(uintptr_t)(a0))
#endif
