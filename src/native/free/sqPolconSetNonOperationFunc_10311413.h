/* sqPolconSetNonOperationFunc_10311413 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqPolconSetNonOperationFunc(void *self, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqPolconSetNonOperationFunc(a0, a1) sqPolconSetNonOperationFunc((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
