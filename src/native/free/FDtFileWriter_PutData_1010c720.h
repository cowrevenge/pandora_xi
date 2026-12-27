/* FDtFileWriter_PutData_1010c720 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FDtFileWriter_PutData(void *self, uintptr_t first, struct x_menu_conf1 *str, uintptr_t in_edi, uintptr_t *out_edi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtFileWriter_PutData(a0, a1, a2, a3, a4, a5) (XI_SP(a4) FDtFileWriter_PutData((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
