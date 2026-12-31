/* cmdf_COM_CONF_ANONYMITY_1007d7e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t cmdf_COM_CONF_ANONYMITY(uint32_t pnx_entry, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define cmdf_COM_CONF_ANONYMITY(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a14) cmdf_COM_CONF_ANONYMITY(((a0) == 0x1007d7ecu ? 1u : (a0) == 0x1007d7f6u ? 2u : (a0) == 0x1007d7fau ? 3u : (a0) == 0x1007d801u ? 4u : (a0) == 0x1007d81bu ? 5u : (a0) == 0x1007d820u ? 6u : (a0) == 0x1007d824u ? 7u : (a0) == 0x1007d831u ? 8u : (a0) == 0x1007d843u ? 9u : (a0) == 0x1007d848u ? 10u : (a0) == 0x1007d84cu ? 11u : (a0) == 0x1007d85au ? 12u : 0u), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
#endif
