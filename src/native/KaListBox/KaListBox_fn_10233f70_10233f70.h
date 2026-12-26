/* KaListBox_fn_10233f70_10233f70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KaListBox_fn_10233f70(struct x_KaListBox *self, uint32_t arg);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaListBox_fn_10233f70(a0, a1) KaListBox_fn_10233f70((struct x_KaListBox *)(uintptr_t)(a0), (a1))
#endif
