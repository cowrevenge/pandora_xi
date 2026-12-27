/* XiFileManager_dtor_101c4570 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiFileManager_dtor(struct o_101c4570_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_dtor(a0, a1) (XI_SP(a1) XiFileManager_dtor((struct o_101c4570_0 *)(uintptr_t)(a0)))
#endif
