/* YkWndMapList_YkWndMapList_do_item_container_is_accessible_101fcf60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndMapList_YkWndMapList_do_item_container_is_accessible(struct o_101fcf60_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMapList_YkWndMapList_do_item_container_is_accessible(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndMapList_YkWndMapList_do_item_container_is_accessible((struct o_101fcf60_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
#endif
