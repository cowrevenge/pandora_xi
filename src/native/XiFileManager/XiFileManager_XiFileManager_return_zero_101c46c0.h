/* XiFileManager_XiFileManager_return_zero_101c46c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiFileManager_XiFileManager_return_zero(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_XiFileManager_return_zero(a0) XiFileManager_XiFileManager_return_zero((uintptr_t *)(uintptr_t)(a0))
#endif
