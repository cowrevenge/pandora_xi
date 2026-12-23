/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10080c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Actor_GetObjectByName_10080c70.h"
#include "SeekIdByString_1007a1c0.h"

void Actor_GetObjectByName(uint32_t param_1, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    piVar1 = (uint32_t)SeekIdByString(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (*out_eax), 1u, 0u, 0u, in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      if ((piVar1 == (uint32_t)0x0) || (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))))) == 0)) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)))))) + (160))); return;
/* COW_LIFTED END */
}
