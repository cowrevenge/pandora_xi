/* CTkSocial_OpenConfirmYesno_alt_10160960 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkSocial_OpenConfirmYesno_alt(uint32_t pnx_entry, void *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkSocial_OpenConfirmYesno_alt(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) CTkSocial_OpenConfirmYesno_alt(((a0) == 0x10160969u ? 1u : (a0) == 0x10160972u ? 2u : (a0) == 0x10160976u ? 3u : (a0) == 0x10160987u ? 4u : (a0) == 0x1016098eu ? 5u : (a0) == 0x10160993u ? 6u : (a0) == 0x101609b8u ? 7u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
