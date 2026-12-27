/* FsConfig_write_tig_dat_101954f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsConfig_write_tig_dat(uint32_t pnx_entry, struct o_1000f790_v127 *self, uintptr_t in_edi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsConfig_write_tig_dat(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) FsConfig_write_tig_dat(((a0) == 0x1019550fu ? 1u : (a0) == 0x10195515u ? 2u : (a0) == 0x1019551cu ? 3u : (a0) == 0x10195522u ? 4u : (a0) == 0x10195527u ? 5u : (a0) == 0x1019554cu ? 6u : (a0) == 0x10195556u ? 7u : 0u), (struct o_1000f790_v127 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
