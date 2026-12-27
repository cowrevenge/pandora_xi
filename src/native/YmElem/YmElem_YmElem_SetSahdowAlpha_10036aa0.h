/* YmElem_YmElem_SetSahdowAlpha_10036aa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmElem_YmElem_SetSahdowAlpha(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmElem_YmElem_SetSahdowAlpha(a0) YmElem_YmElem_SetSahdowAlpha((uintptr_t *)(uintptr_t)(a0))
#endif
