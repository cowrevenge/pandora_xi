/* sqPlayOnlineDetachCharacter_1031002e - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqPlayOnlineDetachCharacter(void *self, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqPlayOnlineDetachCharacter(a0, a1) sqPlayOnlineDetachCharacter((void *)(uintptr_t)(a0), (a1))
#endif
