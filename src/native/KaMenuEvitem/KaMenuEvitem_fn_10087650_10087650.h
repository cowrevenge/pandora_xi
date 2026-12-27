/* KaMenuEvitem_fn_10087650_10087650 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KaMenuEvitem_fn_10087650(uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaMenuEvitem_fn_10087650(a0) ((uint32_t)(uintptr_t)KaMenuEvitem_fn_10087650((uintptr_t)(uintptr_t)(a0)))
#endif
