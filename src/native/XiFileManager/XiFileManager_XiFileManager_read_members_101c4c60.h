/* XiFileManager_XiFileManager_read_members_101c4c60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiFileManager_XiFileManager_read_members(struct o_1000f790_v127 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_XiFileManager_read_members(a0, a1) XiFileManager_XiFileManager_read_members((struct o_1000f790_v127 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
