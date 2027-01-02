/* YmVuAnmElem_YmVuAnmElem_setup_frame_1003efc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YmVuAnmElem_YmVuAnmElem_setup_frame(struct o_1003efc0_0 *arg1, struct o_1000d950_0 *arg2, struct o_1003efc0_2 *arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmVuAnmElem_YmVuAnmElem_setup_frame(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) YmVuAnmElem_YmVuAnmElem_setup_frame((struct o_1003efc0_0 *)(uintptr_t)(a0), (struct o_1000d950_0 *)(uintptr_t)(a1), (struct o_1003efc0_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8)))
#endif
