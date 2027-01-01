/* linkshell_item_icon_by_kind_101e3ac0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t linkshell_item_icon_by_kind(uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define linkshell_item_icon_by_kind(a0) ((uint32_t)(uintptr_t)linkshell_item_icon_by_kind((uintptr_t)(uintptr_t)(a0)))
#endif
