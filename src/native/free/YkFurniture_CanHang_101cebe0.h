/* YkFurniture_CanHang_101cebe0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkFurniture_CanHang(struct o_101cd3b0_v381 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkFurniture_CanHang(a0) ((uint32_t)(uintptr_t)YkFurniture_CanHang((struct o_101cd3b0_v381 *)(uintptr_t)(a0)))
#endif
