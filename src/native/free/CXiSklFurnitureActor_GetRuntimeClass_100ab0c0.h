/* CXiSklFurnitureActor_GetRuntimeClass_100ab0c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiSklFurnitureActor_GetRuntimeClass(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiSklFurnitureActor_GetRuntimeClass(a0) CXiSklFurnitureActor_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
#endif
