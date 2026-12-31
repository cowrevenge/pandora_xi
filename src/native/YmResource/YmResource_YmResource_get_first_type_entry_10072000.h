/* YmResource_YmResource_get_first_type_entry_10072000 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmResource_YmResource_get_first_type_entry(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmResource_YmResource_get_first_type_entry(a0) YmResource_YmResource_get_first_type_entry((uintptr_t *)(uintptr_t)(a0))
#endif
