/* call_YkWndItemCtrl_assign_next_row_index_stub_101192a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t call_YkWndItemCtrl_assign_next_row_index_stub(uintptr_t param_1, uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define call_YkWndItemCtrl_assign_next_row_index_stub(a0, a1, a2) ((uint32_t)(uintptr_t)call_YkWndItemCtrl_assign_next_row_index_stub((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
