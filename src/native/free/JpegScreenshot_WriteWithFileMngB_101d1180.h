/* JpegScreenshot_WriteWithFileMngB_101d1180 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t JpegScreenshot_WriteWithFileMngB(struct o_101d1180_0 *arg1, uintptr_t arg2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define JpegScreenshot_WriteWithFileMngB(a0, a1, a2, a3) (XI_SP(a2) JpegScreenshot_WriteWithFileMngB((struct o_101d1180_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
