/* DmsgText_SelectTableByLanguage_1025b510 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void DmsgText_SelectTableByLanguage(uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_SelectTableByLanguage(a0) DmsgText_SelectTableByLanguage((uintptr_t)(uintptr_t)(a0))
#endif
