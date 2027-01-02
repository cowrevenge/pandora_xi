/* KaListBox_DisableDrawButton_10221c90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KaListBox_DisableDrawButton(struct o_102041d0_v600 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaListBox_DisableDrawButton(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) KaListBox_DisableDrawButton((struct o_102041d0_v600 *)(uintptr_t)(a0))))
#endif
