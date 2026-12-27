/* RandAndHeader_Next_1006be20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t RandAndHeader_Next(uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RandAndHeader_Next(a0, a1) RandAndHeader_Next((uintptr_t *)(uintptr_t)(a1))
#endif
