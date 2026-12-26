/* CApp_GetRuntimeClass_100010f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CApp_GetRuntimeClass(struct o_10329518 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CApp_GetRuntimeClass(a0) CApp_GetRuntimeClass((struct o_10329518 **)(uintptr_t)(a0))
#endif
