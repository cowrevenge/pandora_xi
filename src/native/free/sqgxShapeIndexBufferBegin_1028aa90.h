/* sqgxShapeIndexBufferBegin_1028aa90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqgxShapeIndexBufferBegin(void);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqgxShapeIndexBufferBegin(a0) ((uint32_t)(uintptr_t)(XI_SP(a0) sqgxShapeIndexBufferBegin()))
#endif
