/* XiFileImpl_stamp_md5_into_header_10244540 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiFileImpl_stamp_md5_into_header(struct o_10244540_0 *arg1, uintptr_t arg2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileImpl_stamp_md5_into_header(a0, a1, a2, a3, a4, a5) (XI_SP(a3) XiFileImpl_stamp_md5_into_header((struct o_10244540_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
