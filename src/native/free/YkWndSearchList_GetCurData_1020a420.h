/* YkWndSearchList_GetCurData_1020a420 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_1020a420_r *YkWndSearchList_GetCurData(void *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndSearchList_GetCurData(a0, a1) ((uint32_t)(uintptr_t)YkWndSearchList_GetCurData((void *)(uintptr_t)(a0)))
#endif
